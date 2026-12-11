
/* ==== FUN_0041d995 @ 0041d995 ==== 
 * signature: undefined4 __stdcall FUN_0041d995(undefined4 param_1, undefined4 * param_2)
 * body: 0041d995-0041da07
 */

undefined4 FUN_0041d995(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 unaff_EBP;
  uint *local_c;
  short local_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  uStack_4 = (undefined2)unaff_EBP;
  uStack_2 = (undefined2)((uint)unaff_EBP >> 0x10);
  local_c = (uint *)0x0;
  *param_2 = 0;
  iVar1 = FUN_00417827(param_1);
  uVar2 = FUN_004200d2(param_1,&local_6);
  if ((char)uVar2 == '\0') {
    uVar2 = 0x80040002;
  }
  else {
    uVar2 = FUN_0041d64f(iVar1,(int *)&local_c,0x244);
    FUN_00420028(param_1,local_6);
    if (local_c != (uint *)0x0) {
      uVar3 = FUN_00504b9c(local_c,1);
      *param_2 = uVar3;
      FUN_00504cea(local_c);
    }
  }
  return uVar2;
}


