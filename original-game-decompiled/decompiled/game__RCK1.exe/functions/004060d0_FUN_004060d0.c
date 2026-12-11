
/* ==== FUN_004060d0 @ 004060d0 ==== 
 * signature: undefined __stdcall FUN_004060d0(int * param_1)
 * body: 004060d0-0040610c
 */

void FUN_004060d0(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *param_1;
  if (*(char *)(iVar2 + 0x4a) != '\0') {
    uVar1 = FUN_00406497(param_1);
    iVar2 = *param_1;
    if ((char)uVar1 != '\0') {
      DAT_0052f6d4 = *(undefined4 *)(iVar2 + 8);
      return;
    }
  }
  if (*(int *)(iVar2 + 8) == DAT_0052f6d4) {
    DAT_0052f6d4 = 0;
  }
  return;
}


