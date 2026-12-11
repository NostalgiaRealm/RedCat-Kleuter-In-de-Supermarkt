
/* ==== FUN_00466c9f @ 00466c9f ==== 
 * signature: undefined __stdcall FUN_00466c9f(int * param_1, int param_2)
 * body: 00466c9f-00466d29
 */

void FUN_00466c9f(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *param_1;
  if ((*(byte *)(iVar2 + 0x28) & 1) != 0) {
    iVar3 = *(int *)(iVar2 + 8) + 0x18;
    iVar1 = param_2 * iVar3 + *(int *)(iVar2 + 0x54) + iVar2;
    if ((*(byte *)(iVar1 + 0x14) & 4) != 0) {
      if (*(int *)(iVar1 + 8) != -1) {
        *(undefined4 *)(iVar3 * *(int *)(iVar1 + 8) + *(int *)(iVar2 + 0x54) + 0xc + iVar2) =
             *(undefined4 *)(iVar1 + 0xc);
      }
      if (*(int *)(iVar1 + 0xc) != -1) {
        iVar2 = *param_1;
        *(undefined4 *)
         ((*(int *)(iVar2 + 8) + 0x18) * *(int *)(iVar1 + 0xc) + *(int *)(iVar2 + 0x54) + 8 + iVar2)
             = *(undefined4 *)(iVar1 + 8);
      }
      if (*(int *)(*param_1 + 0x40) == param_2) {
        *(int *)(*param_1 + 0x40) = *(int *)(iVar1 + 0xc);
      }
      if (*(int *)(*param_1 + 0x44) == param_2) {
        *(int *)(*param_1 + 0x44) = *(int *)(iVar1 + 8);
      }
      *(undefined4 *)(iVar1 + 8) = 0xffffffff;
      *(undefined4 *)(iVar1 + 0xc) = 0xffffffff;
    }
  }
  return;
}


