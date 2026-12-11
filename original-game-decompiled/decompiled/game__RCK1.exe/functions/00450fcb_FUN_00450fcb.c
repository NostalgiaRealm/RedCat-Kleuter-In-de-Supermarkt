
/* ==== FUN_00450fcb @ 00450fcb ==== 
 * signature: int __stdcall FUN_00450fcb(undefined4 param_1, undefined4 * param_2, char * param_3, char * param_4, short param_5, int * param_6, undefined1 * param_7)
 * body: 00450fcb-0045108a
 */

int FUN_00450fcb(undefined4 param_1,undefined4 *param_2,char *param_3,char *param_4,short param_5,
                int *param_6,undefined1 *param_7)

{
  short sVar1;
  byte *pbVar2;
  int iVar3;
  byte local_254 [264];
  byte local_14c [264];
  undefined1 local_44 [56];
  short local_c [2];
  int *local_8;
  
  (**(code **)*param_2)(param_2,&DAT_00524e90,&local_8);
  if (local_8 == (int *)0x0) {
    iVar3 = -0x7ffbffff;
  }
  else {
    (**(code **)(*local_8 + 0xc))(local_8,local_c);
    (**(code **)(*local_8 + 8))(local_8);
    iVar3 = FUN_0044b82a(local_c,(int)local_44);
    if (iVar3 == 0) {
      FUN_004b9df2(param_3,local_14c,0x104);
      if (param_4 == (char *)0x0) {
        pbVar2 = (byte *)0x0;
      }
      else {
        FUN_004b9df2(param_4,local_254,0x104);
        pbVar2 = local_254;
      }
      sVar1 = FUN_0049704b(local_14c,pbVar2,param_5,param_6,param_7);
      if (sVar1 != 0) {
        iVar3 = -0x7ffbffec;
      }
      FUN_0044b90a((int)local_44);
    }
  }
  return iVar3;
}


