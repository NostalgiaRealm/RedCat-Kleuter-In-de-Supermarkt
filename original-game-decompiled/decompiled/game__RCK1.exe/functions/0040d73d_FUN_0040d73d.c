
/* ==== FUN_0040d73d @ 0040d73d ==== 
 * signature: undefined __stdcall FUN_0040d73d(undefined4 param_1)
 * body: 0040d73d-0040d79b
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0040d73d(undefined4 param_1)

{
  undefined4 unaff_EBP;
  uint uVar1;
  short local_c;
  short sStack_a;
  short local_8;
  short sStack_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  uStack_4 = (undefined2)unaff_EBP;
  uStack_2 = (undefined2)((uint)unaff_EBP >> 0x10);
  DAT_0052e07c = param_1;
  uVar1 = _DAT_00534890 & 2;
  SetMenu(DAT_00538554,(HMENU)0x0);
  FUN_00501b47(uVar1);
  FUN_0045f7a9(&sStack_6,&local_8,&sStack_a,&local_c);
  FUN_00501dcb(sStack_6,local_8,sStack_a,local_c);
  FUN_00501b31();
  return;
}


