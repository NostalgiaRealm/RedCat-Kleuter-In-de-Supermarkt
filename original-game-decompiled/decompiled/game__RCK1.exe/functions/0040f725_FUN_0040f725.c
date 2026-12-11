
/* ==== FUN_0040f725 @ 0040f725 ==== 
 * signature: undefined4 __stdcall FUN_0040f725(int * param_1)
 * body: 0040f725-0040f75f
 */

undefined4 FUN_0040f725(int *param_1)

{
  int iVar1;
  bool bVar2;
  undefined3 extraout_var;
  undefined4 uVar3;
  undefined4 local_4;
  
  iVar1 = *param_1;
  if (*(char *)(iVar1 + 0xb) == '\0') {
    bVar2 = FUN_0040fba6(*(short *)(iVar1 + 0x3e),0x4003,&local_4);
    uVar3 = 1000;
    if (CONCAT31(extraout_var,bVar2) != 0) {
      uVar3 = local_4;
    }
  }
  else {
    uVar3 = *(undefined4 *)(iVar1 + 0xe);
  }
  return uVar3;
}


