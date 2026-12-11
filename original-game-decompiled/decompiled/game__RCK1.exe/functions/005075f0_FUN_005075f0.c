
/* ==== FUN_005075f0 @ 005075f0 ==== 
 * signature: uint __cdecl FUN_005075f0(int * param_1)
 * body: 005075f0-00507677
 */

uint __cdecl FUN_005075f0(int *param_1)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int *local_8 [2];
  
  FUN_00509600(param_1,param_1[4],(int *)0x0);
  uVar1 = FUN_00508000(param_1,(int *)param_1[6],&DAT_005246c0,(int *)local_8);
  if (uVar1 == 0) {
    FUN_00509600(param_1,param_1[4],local_8[0]);
    piVar3 = local_8[0];
    (**(code **)(*local_8[0] + 8))();
    iVar2 = FUN_00508000(param_1,(int *)param_1[6],&DAT_00524700,(int *)local_8);
    if (iVar2 != 0) {
      return 0x80040012;
    }
    (**(code **)(*local_8[0] + 8))(local_8[0]);
    uVar1 = -(uint)(piVar3 == (int *)0x0) & 0x80040002;
  }
  return uVar1;
}


