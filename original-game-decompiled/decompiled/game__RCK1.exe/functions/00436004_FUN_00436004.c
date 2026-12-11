
/* ==== FUN_00436004 @ 00436004 ==== 
 * signature: undefined __stdcall FUN_00436004(void)
 * body: 00436004-0043604d
 */

void FUN_00436004(void)

{
  undefined4 uVar1;
  bool bVar2;
  int iVar3;
  undefined3 extraout_var;
  
  iVar3 = FUN_004feee0();
  for (; iVar3 != 0; iVar3 = *(int *)(iVar3 + 0x90)) {
    bVar2 = FUN_004ff5cc(iVar3);
    uVar1 = DAT_0052f6d0;
    if (CONCAT31(extraout_var,bVar2) != 0) {
      DAT_00532c42 = 6;
      DAT_0052f6d0 = iVar3;
      DAT_00532c44 = iVar3;
      FUN_004a5c25();
    }
    DAT_0052f6d0 = uVar1;
  }
  return;
}


