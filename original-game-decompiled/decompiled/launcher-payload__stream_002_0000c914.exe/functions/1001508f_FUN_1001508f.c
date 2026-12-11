
/* ==== FUN_1001508f @ 1001508f ==== 
 * signature: undefined __stdcall FUN_1001508f(void)
 * body: 1001508f-1001515c
 */

void FUN_1001508f(void)

{
  undefined4 uVar1;
  int iVar2;
  byte local_108 [256];
  uint local_8;
  
  if (DAT_10021030 != (HANDLE)0xffffffff) {
    if (DAT_10024edc != 0) {
      iVar2 = FUN_1000eadd();
      if (iVar2 != 0) {
        FileWrite(DAT_10021030,s_User_Rights__Admin_10021f50,0x14);
      }
    }
    CloseHandle(DAT_10021030);
    FUN_1000a906(local_108,DAT_100254f0);
    if (((local_108[0] != 0) && (DAT_100254dc != '\x01')) && (DAT_10025518 == 0)) {
      uVar1 = *(undefined4 *)(DAT_10024f6c + 0x24);
      local_8 = (uint)*(byte *)(DAT_10024f6c + 0x28);
      *(undefined1 *)(DAT_10024f6c + 0x28) = 0;
      *(undefined4 *)(DAT_10024f6c + 0x24) = 0;
      FUN_1000c3d1(DAT_1002555c,(LPCSTR)local_108,0,0,1,(undefined4 *)0x0,(int *)0x0);
      *(undefined4 *)(DAT_10024f6c + 0x24) = uVar1;
      *(undefined1 *)(DAT_10024f6c + 0x28) = (undefined1)local_8;
    }
    DeleteFileA(DAT_1002555c);
  }
  return;
}


