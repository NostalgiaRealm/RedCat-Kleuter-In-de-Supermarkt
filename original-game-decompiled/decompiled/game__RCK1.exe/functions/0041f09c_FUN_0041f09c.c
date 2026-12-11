
/* ==== FUN_0041f09c @ 0041f09c ==== 
 * signature: short __stdcall FUN_0041f09c(undefined4 param_1)
 * body: 0041f09c-0041f0e9
 */

short FUN_0041f09c(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 unaff_EBP;
  short sVar3;
  short local_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  uStack_4 = (undefined2)unaff_EBP;
  uStack_2 = (undefined2)((uint)unaff_EBP >> 0x10);
  iVar1 = FUN_00417896(param_1);
  if (iVar1 == 0) {
    sVar3 = 0;
  }
  else {
    uVar2 = FUN_004200d2(param_1,&local_6);
    sVar3 = local_6;
    if ((char)uVar2 != '\0') {
      sVar3 = *(short *)(**(int **)(iVar1 + 0x10) + 0x5e);
    }
    FUN_00420028(param_1,local_6);
  }
  return sVar3;
}


