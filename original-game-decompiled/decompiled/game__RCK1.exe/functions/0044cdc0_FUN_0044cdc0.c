
/* ==== FUN_0044cdc0 @ 0044cdc0 ==== 
 * signature: undefined4 __stdcall FUN_0044cdc0(int * param_1, undefined4 * param_2)
 * body: 0044cdc0-0044ce64
 */

undefined4 FUN_0044cdc0(int *param_1,undefined4 *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int local_c;
  int local_8;
  
  uVar4 = 0;
  DAT_00533b18 = 0;
  if (*param_1 != 0) {
    FUN_0044ce83(param_1);
  }
  iVar3 = 1;
  piVar1 = FUN_004fd331(0x3e,0x2a,1);
  *param_1 = (int)piVar1;
  if (piVar1 != (int *)0x0) {
    FUN_00445be3(&local_8);
    if (0 < local_8) {
      do {
        iVar2 = FUN_00445bf2(iVar3,&local_c);
        if (iVar2 == 0) {
          FUN_0044d2bc((uint *)*param_1,(int *)0x0,local_c,0,(int *)0x0);
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 <= local_8);
    }
    uVar4 = 0xffffffff;
    iVar3 = FUN_0044f9a6();
    piVar1 = (int *)FUN_00508130(iVar3);
    if (piVar1 != (int *)0x0) {
      uVar4 = (**(code **)(*piVar1 + 0x14))(piVar1,FUN_0044d159,*param_1);
      (**(code **)(*piVar1 + 8))(piVar1);
    }
  }
  *param_2 = DAT_00533b18;
  return uVar4;
}


