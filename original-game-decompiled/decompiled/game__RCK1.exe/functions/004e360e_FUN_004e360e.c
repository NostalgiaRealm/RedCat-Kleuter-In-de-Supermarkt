
/* ==== FUN_004e360e @ 004e360e ==== 
 * signature: bool __fastcall FUN_004e360e(int * param_1)
 * body: 004e360e-004e3641
 */

bool __fastcall FUN_004e360e(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *param_1;
  if (iVar1 != 0) {
    FUN_004e3b9f(iVar1);
    iVar2 = param_1[0x16];
    *(int *)(iVar2 + 0x28) = *param_1;
    FUN_004e3e57(iVar2);
    iVar2 = param_1[0x17];
    *(int *)(iVar2 + 0x28) = *param_1;
    FUN_004e3e57(iVar2);
  }
  return iVar1 != 0;
}


