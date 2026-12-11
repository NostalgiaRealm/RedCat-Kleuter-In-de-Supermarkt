
/* ==== FUN_00404e0f @ 00404e0f ==== 
 * signature: undefined __stdcall FUN_00404e0f(int * param_1)
 * body: 00404e0f-00404e99
 */

void FUN_00404e0f(int *param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined1 local_24 [36];
  
  cVar1 = FUN_0040419a((int)local_24,param_1[3],param_1);
  if (cVar1 != '\0') {
    if ((*(byte *)(param_1[3] + 0x20) & 0x10) == 0) {
      FUN_00404d36(DAT_0052f752,0);
    }
    else {
      FUN_004f7dc3((int)DAT_0052f752);
      uVar2 = FUN_004f8027();
      if (((char)uVar2 != '\0') && (*(char *)(DAT_0052e5d8 + 0x9d3) != '\0')) {
        FUN_00404d36(DAT_0052f752,0);
        if (*(char *)(DAT_0052f752 + 0x17cd) != '\0') {
          FUN_004f7d34((int)DAT_0052f752);
        }
        FUN_004f80fd();
      }
    }
    FUN_004040f0((int)local_24);
  }
  return;
}


