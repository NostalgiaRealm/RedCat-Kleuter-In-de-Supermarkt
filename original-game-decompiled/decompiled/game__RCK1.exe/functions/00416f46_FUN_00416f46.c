
/* ==== FUN_00416f46 @ 00416f46 ==== 
 * signature: undefined4 __stdcall FUN_00416f46(undefined2 param_1, int * param_2, int param_3)
 * body: 00416f46-00416fd7
 */

undefined4 FUN_00416f46(undefined2 param_1,int *param_2,int param_3)

{
  char cVar1;
  short sVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  int local_1c [4];
  undefined4 local_c;
  undefined4 local_8;
  
  uVar3 = FUN_00416a42(param_1,0);
  local_c._2_2_ = (short)((uint)uVar3 >> 0x10);
  sVar2 = local_c._2_2_;
  do {
    local_c = uVar3;
    local_8 = local_c;
    if ((sVar2 == 0) || (piVar4 = (int *)FUN_00417827(local_c), piVar4 == (int *)0x0)) {
      uVar3 = FUN_004169b7(param_1);
      return uVar3;
    }
    sVar2 = FUN_00417cd1(piVar4,local_1c,'\0');
    if ((sVar2 == 0) && (cVar1 = FUN_00417d77(local_1c,param_2), cVar1 != '\0')) {
      if (param_3 == 0) {
        return local_8;
      }
      iVar5 = FUN_00417827(local_8);
      if (iVar5 != param_3) {
        return local_8;
      }
    }
    uVar3 = FUN_00416a9c(local_8);
    local_c._2_2_ = (short)((uint)uVar3 >> 0x10);
    sVar2 = local_c._2_2_;
  } while( true );
}


