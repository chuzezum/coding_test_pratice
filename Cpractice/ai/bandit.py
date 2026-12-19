import torch
import numpy
def train(env, epochs=5000, learning_rate=1e-2):
    cur_state = torch.Tensor(one_hot(arms, env.get_state()))
# torch.Tensor는 pytorch에서 사용하는 텐서라는 자료형으로 바꿔줌
    optimizer = torch.optim.Adam(
        model.parameters(), lr=learning_rate
    )

    rewards = []

def one_hot(N, pos, val=1):#인코딩 함수 [0,0,1,0,0,0,0,0,0]n개 pos번쨰을 이런식으로 만들어줌
    one_hot_vec = np.zeros(N)
    one_hot_vec[pos] = val
    return one_hot_vec

for i in range(epochs):
    y_pred = model(cur_state)#현재상태를 신경망에 입력하고 결과를 받아오는 코드(순전파)
    """한마디로 [0,0,1,0,0]의 결과를 y_pred=[2,4,8,1,3]이런식으로 가져온거임.단 초기값은
    가중치가 무작위이므로 결과도 사실상 무작위임."""

    av_softmax = softmax(y_pred.data.numpy(), tau=2.0)
    av_softmax /= av_softmax.sum()
    '''y_pred.data.numpy() : PyTorch 텐서를 NumPy 배열로 가져옴.
                softmax() : 예상 보상값을 행동 선택 확률로 변환함.
                tau=2.0 : 행동 선택 확률이 얼마나 고르게 분포할지 결정함.(높을수록 고르게 낮을수록 집중적으로나옴)
                av_softmax.sum() : 확률의 합이 1이 되도록 다시 정규화함.'''

    choice = np.random.choice(arms, p=av_softmax)#소프트맥스로 나온 확률에따라 1개 선택
    cur_reward = env.choose_arm(choice)#선택한 숫자가 실제로 실행하고 받는 보상
    #처음 예측과는 다르게 실제로 나온 값이라 이런값들에 따라 가중치를 수정해야함

    one_hot_reward = y_pred.data.numpy().copy()#처음에 했던 예측결과 복사
    one_hot_reward[choice] = cur_reward# 고른 숫자를 예측결과만을 실제보상(값)으로 수정
    reward = torch.Tensor(one_hot_reward)#다시 텐서형식으로 변환

    #실제 인공지능 학습부분
    rewards.append(cur_reward)#실제 받은 보상 리스트에 기록,나중에 학습성능이 얼마나 좋아졌나 확인용도
    loss = loss_fn(y_pred, reward)#손실함수 통해 오차계산
    optimizer.zero_grad()#이전학습 기울기 초기화(pytorch는 기본적으로 기울기 누적)
    loss.backward()#역전파실행 가중치가 손실에 얼마나 영향을 주는지 계산
    optimizer.step()#계산한 기울기 통해 실제 가중치 수정
    #Adam은 이러한 가중치 수정을 효율적으로 수행하기 위한 최적화 알고리즘이야.

    cur_state = torch.Tensor(one_hot(arms, env.get_state()))#처음 모델 최신화로 바꿔야지

return np.array(rewards)#결과 도출

"""정책 함수: 무엇을 할 것인가?

V 함수: 지금 상황은 얼마나 좋은가?

Q 함수: 지금 상황에서 특정 행동을 하면 얼마나 좋은가?

a(알파)(학습률): 높을수록 적게 실행해도 목표값에 빨리 도달함
y(할인률): 높을수록 미래보상을 더욱 중요하게 생각함"""


