#include <easyx.h>
#include <iostream>

int main(int argc, char** argv)
{
	initgraph(1280, 720);

	int x = 300;
	int y = 300;

	//新建画布作为新的渲染缓冲区（默认不可见）
	BeginBatchDraw();

	while (1)
	{
		//消息存储结构体
		ExMessage meg;
		while (peekmessage(&meg))//参数是个指针
		{
			if (meg.message == WM_MOUSEMOVE)
			{
				x = meg.x;
				y = meg.y;
			}
		}

		////闪烁，未使用双缓冲
		//cleardevice();
		//solidcircle(x, y, 100);

		cleardevice();
		solidcircle(x, y, 100);

		//交换缓冲区
		FlushBatchDraw();
	}
	//
	EndBatchDraw();

	return 0;
}