
/* ==== FUN_004475fc @ 004475fc ==== 
 * signature: int __stdcall FUN_004475fc(short * param_1, undefined4 * param_2, undefined4 param_3)
 * body: 004475fc-00447644
 */

int FUN_004475fc(short *param_1,undefined4 *param_2,undefined4 param_3)

{
  short sVar1;
  int iVar2;
  undefined1 local_40 [56];
  undefined4 local_8;
  
  iVar2 = FUN_0044b82a(param_1,(int)local_40);
  if (iVar2 == 0) {
    local_8 = CONCAT22((short)param_2[1],(short)*param_2);
    sVar1 = FUN_00460cca(local_8,param_3);
    iVar2 = (int)sVar1;
    FUN_0044b90a((int)local_40);
  }
  return iVar2;
}


