#pragma once
#include <iostream>
#include <windows.h>
class Pipe
{
private:
	HANDLE hPipe;
	DWORD dwWritten;
	Pipe()
	{
		hPipe = CreateFile(TEXT("\\\\.\\pipe\\Pipe"),
			GENERIC_READ | GENERIC_WRITE,
			0,
			NULL,
			OPEN_EXISTING,
			0,
			NULL);
	}
public:
	static Pipe* instance()
	{
		static Pipe pipe;
		return &pipe;
	}
	~Pipe()
	{
		CloseHandle(hPipe);
	}
	void writeFile(std::string msg)
	{
		WriteFile(hPipe,
			msg.c_str(),
			12,   // = length of string + terminating '\0' !!!
			&dwWritten,
			NULL);
	}
};

