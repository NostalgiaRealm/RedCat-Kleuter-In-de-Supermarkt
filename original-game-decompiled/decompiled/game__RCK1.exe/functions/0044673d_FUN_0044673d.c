
/* ==== FUN_0044673d @ 0044673d ==== 
 * signature: int __stdcall FUN_0044673d(short * param_1, undefined4 * param_2, undefined4 * param_3)
 * body: 0044673d-0044678f
 */

int FUN_0044673d(short *param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_40 [56];
  undefined2 local_8;
  undefined2 local_6;
  
  iVar1 = FUN_0044b82a(param_1,(int)local_40);
  if (iVar1 == 0) {
    local_8 = (undefined2)*param_2;
    local_6 = (undefined2)param_2[1];
    uVar2 = FUN_00417c5e((undefined4 *)&local_8,param_3,'\0');
    if ((short)uVar2 != 0) {
      iVar1 = -0x7ffbffec;
    }
    FUN_0044b90a((int)local_40);
  }
  return iVar1;
}


