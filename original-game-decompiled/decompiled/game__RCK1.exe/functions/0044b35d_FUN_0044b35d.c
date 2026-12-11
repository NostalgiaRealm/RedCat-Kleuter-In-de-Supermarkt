
/* ==== FUN_0044b35d @ 0044b35d ==== 
 * signature: int __stdcall FUN_0044b35d(short * param_1, undefined4 * param_2)
 * body: 0044b35d-0044b3be
 */

int FUN_0044b35d(short *param_1,undefined4 *param_2)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined3 extraout_var;
  undefined1 local_40 [60];
  
  iVar2 = FUN_0044b82a(param_1,(int)local_40);
  if (iVar2 == 0) {
    uVar3 = FUN_00416997((short)*(undefined4 *)(param_1 + 2),(short)*(undefined4 *)(param_1 + 4));
    iVar4 = FUN_00417827(uVar3);
    if (iVar4 == 0) {
      iVar2 = -0x7ffbf828;
      *param_2 = 0;
    }
    else {
      bVar1 = FUN_0044b7f0((byte)*(undefined2 *)(iVar4 + 0xc));
      *param_2 = CONCAT31(extraout_var,bVar1);
    }
    FUN_0044b90a((int)local_40);
  }
  return iVar2;
}


