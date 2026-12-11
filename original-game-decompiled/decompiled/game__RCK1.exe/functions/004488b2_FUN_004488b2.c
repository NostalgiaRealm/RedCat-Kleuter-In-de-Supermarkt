
/* ==== FUN_004488b2 @ 004488b2 ==== 
 * signature: undefined4 __stdcall FUN_004488b2(int param_1, int param_2, undefined4 * param_3)
 * body: 004488b2-00448947
 */

undefined4 FUN_004488b2(int param_1,int param_2,undefined4 *param_3)

{
  char *pcVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined4 local_8;
  
  local_8 = 0;
  iVar3 = FUN_00448883(param_2,&local_8);
  if (iVar3 != 0) {
    pcVar1 = (char *)(param_1 + 0x5f2b);
    if (*pcVar1 == '\0') {
      iVar4 = param_2 * 0x18 + param_1;
      iVar3 = iVar4 + 0x90;
    }
    else {
      iVar4 = param_2 * 0x18 + param_1;
      iVar3 = iVar4 + 0x1020;
    }
    *(undefined4 *)(iVar3 + 4) = *param_3;
    if (*pcVar1 == '\0') {
      puVar5 = (undefined1 *)(iVar4 + 0x90);
    }
    else {
      puVar5 = (undefined1 *)(iVar4 + 0x1020);
    }
    *puVar5 = 0x10;
    if ((*pcVar1 != '\0') && ((int)(param_2 + 5U) < 0x80)) {
      puVar2 = (uint *)(((int)(param_2 + 5U & 0xffffffe7) >> 3) + 0x2f38 + param_1);
      *puVar2 = *puVar2 | 1 << ((char)param_2 + 5U & 0x1f);
    }
  }
  return local_8;
}


