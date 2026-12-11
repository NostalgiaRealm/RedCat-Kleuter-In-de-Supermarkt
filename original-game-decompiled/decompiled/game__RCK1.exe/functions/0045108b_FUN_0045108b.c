
/* ==== FUN_0045108b @ 0045108b ==== 
 * signature: int __stdcall FUN_0045108b(undefined4 param_1, undefined4 * param_2, char * param_3, undefined4 param_4, undefined1 * param_5)
 * body: 0045108b-00451123
 */

int FUN_0045108b(undefined4 param_1,undefined4 *param_2,char *param_3,undefined4 param_4,
                undefined1 *param_5)

{
  short sVar1;
  int iVar2;
  undefined1 local_14c [264];
  undefined1 local_44 [56];
  short local_c [2];
  int *local_8;
  
  *param_5 = 0;
  (**(code **)*param_2)(param_2,&DAT_00524e90,&local_8);
  if (local_8 == (int *)0x0) {
    iVar2 = -0x7ffbffff;
  }
  else {
    (**(code **)(*local_8 + 0xc))(local_8,local_c);
    (**(code **)(*local_8 + 8))(local_8);
    iVar2 = FUN_0044b82a(local_c,(int)local_44);
    if (iVar2 == 0) {
      FUN_004b9df2(param_3,local_14c,0x104);
      sVar1 = FUN_004ea544();
      if (sVar1 == 0) {
        *param_5 = 1;
      }
      FUN_0044b90a((int)local_44);
    }
  }
  return iVar2;
}


