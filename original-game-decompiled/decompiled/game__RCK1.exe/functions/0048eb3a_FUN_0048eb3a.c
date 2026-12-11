
/* ==== FUN_0048eb3a @ 0048eb3a ==== 
 * signature: undefined __stdcall FUN_0048eb3a(uint * param_1, char param_2, int * param_3)
 * body: 0048eb3a-0048eb8f
 */

void FUN_0048eb3a(uint *param_1,char param_2,int *param_3)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 unaff_EBP;
  undefined2 local_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  uStack_4 = (undefined2)unaff_EBP;
  uStack_2 = (undefined2)((uint)unaff_EBP >> 0x10);
  if (param_2 == '\0') {
    uVar2 = FUN_0049b30b(param_1);
    FUN_004570ad((short)uVar2,param_3);
  }
  else {
    uVar1 = FUN_00457109(param_3,&local_6);
    if (uVar1 == 0) {
      FUN_0049b326(param_1,local_6);
    }
    else {
      uVar1 = FUN_0049113b(uVar1);
      FUN_004825bf((short)uVar1);
    }
  }
  return;
}


