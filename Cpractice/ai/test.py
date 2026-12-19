import numpy
import torch

x=torch.Tensor([2,4])#입력 데이터
m=torch.randn(2,requires_grad=True)#매게변수1 가중치
b=torch.randn(1,requires_grad=True)#메게변수2 편향
y=m*x+b#선형회귀모형
loss=(torch.sum(y_known-y))**2#손실함수
loss.backward()#기울기들이 계산된다
m.grad

#간단한 2층신경망 순차적 모형
model=torch.nn.Sequential(
    torch.nn.Linear(10,150),
    torch.nn.ReLU(),         #활성화함수
    torch.nn.Linear(150,4),
    torch.nn.ReLU(),
)
loss_fn=torch.nn.MSELoss()
optimizer=torch.optim.Adam(model.parameters(),lr=0.01)
#분류된 훈련데이터가 있다면 이 모형을 훈련시키는 루프는 다음과 같다.
for step in range(100):
    y_pred=model(x) #x는 모형에 입력하는 훈련데이터
    loss=loss_fn(y_pred,y_correct)#y_correct는 분류된 데이터
    #모델이 분류한 값과 정답값을 비교하여 손실값을 계산함
    optimizer.zero_grad()
    loss.backward()#기울기 계산
    optimizer.step()#경사하강법 한단계수행

#더 복잡한 구조의 신경망 구축은 module클래스를 불러와 상속시킴
from torch.nn import Module, Linear

class Mynet(Module):
    def __init__(self):
        super(Mynet,self).__init__()
        self.fc1=Linear(784,50)
        self.fc2=Linear(50,10)
    def forward(self,x):
        x=F.relu(self.fc1(x))
        x=F.relu(self.fc2(x))
        return x
model=Mynet()

