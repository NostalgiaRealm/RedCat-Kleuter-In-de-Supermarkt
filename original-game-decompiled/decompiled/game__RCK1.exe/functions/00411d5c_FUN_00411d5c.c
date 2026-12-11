
/* ==== FUN_00411d5c @ 00411d5c ==== 
 * signature: undefined __stdcall FUN_00411d5c(int * param_1)
 * body: 00411d5c-00411dd9
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00411d5c(int *param_1)

{
  int iVar1;
  short sVar2;
  undefined4 local_c [2];
  
  iVar1 = *param_1;
  sVar2 = *(short *)(**(int **)(*DAT_00532a84 + 0x16) + 0x20);
  if (*(int *)((int)param_1 + 0x1a) != 0) {
    sVar2 = (short)*(int *)((int)param_1 + 0x1a);
    *(undefined4 *)((int)param_1 + 0x1a) = 0;
  }
  FUN_004364f4((undefined2 *)local_c);
  if (sVar2 == 1) {
    FUN_004bf286(local_c,(undefined4 *)(iVar1 + 0x14));
  }
  else {
    FUN_004bf047(sVar2,local_c,(undefined4 *)(iVar1 + 0x14));
  }
  *(char *)(iVar1 + 0x33) = (char)sVar2;
  FUN_00435a4e((byte *)(iVar1 + 0xf),0,'\x01');
  FUN_00417a79(DAT_0052e5d8,param_1[1],_DAT_00532ae2);
  return;
}


