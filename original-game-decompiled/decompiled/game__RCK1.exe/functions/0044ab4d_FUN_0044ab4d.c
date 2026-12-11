
/* ==== FUN_0044ab4d @ 0044ab4d ==== 
 * signature: int __stdcall FUN_0044ab4d(short * param_1, int param_2)
 * body: 0044ab4d-0044abf9
 */

int FUN_0044ab4d(short *param_1,int param_2)

{
  bool bVar1;
  short sVar2;
  int iVar3;
  undefined4 uVar4;
  undefined3 extraout_var;
  undefined1 local_40 [56];
  undefined4 local_8;
  
  iVar3 = FUN_0044b82a(param_1,(int)local_40);
  if (iVar3 == 0) {
    uVar4 = FUN_00416997((short)*(undefined4 *)(param_1 + 2),(short)*(undefined4 *)(param_1 + 4));
    sVar2 = (short)uVar4;
    if ((((sVar2 < 1) || (*(short *)(*(int *)*DAT_0052e5d8 + 8) < sVar2)) ||
        (local_8._2_2_ = (short)((uint)uVar4 >> 0x10), local_8._2_2_ < 1)) ||
       ((*(short *)(*(short *)(sVar2 * 0x18 + 8 + *(int *)*DAT_0052e5d8) * 0x168 + 0xe +
                   *DAT_0052b1c0) < local_8._2_2_ ||
        (local_8 = uVar4, bVar1 = FUN_00417985(uVar4,0), uVar4 = local_8,
        CONCAT31(extraout_var,bVar1) != 0)))) {
      local_8 = uVar4;
      iVar3 = -0x7ffbf43b;
    }
    else {
      *(undefined4 *)(param_2 + 8) = 0;
      iVar3 = FUN_00417f0d(local_8,0x21,param_2,0);
    }
    FUN_0044b90a((int)local_40);
    return iVar3;
  }
  return iVar3;
}


