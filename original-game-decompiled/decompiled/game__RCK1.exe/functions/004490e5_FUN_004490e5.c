
/* ==== FUN_004490e5 @ 004490e5 ==== 
 * signature: undefined4 __stdcall FUN_004490e5(int param_1, int param_2, int param_3)
 * body: 004490e5-00449157
 */

undefined4 FUN_004490e5(int param_1,int param_2,int param_3)

{
  byte *pbVar1;
  int iVar2;
  undefined4 local_8;
  
  iVar2 = FUN_00448883(param_2,&local_8);
  if (iVar2 != 0) {
    if (param_3 == 0) {
      if (*(char *)(param_1 + 0x5f2b) == '\0') {
        iVar2 = param_2 * 0x18 + 0x90;
      }
      else {
        iVar2 = param_2 * 0x18 + 0x1020;
      }
      pbVar1 = (byte *)(iVar2 + param_1 + 0x14);
      *pbVar1 = *pbVar1 & 0xbf;
    }
    else {
      if (*(char *)(param_1 + 0x5f2b) == '\0') {
        iVar2 = param_2 * 0x18 + 0x90;
      }
      else {
        iVar2 = param_2 * 0x18 + 0x1020;
      }
      pbVar1 = (byte *)(iVar2 + param_1 + 0x14);
      *pbVar1 = *pbVar1 | 0x40;
    }
  }
  return local_8;
}


