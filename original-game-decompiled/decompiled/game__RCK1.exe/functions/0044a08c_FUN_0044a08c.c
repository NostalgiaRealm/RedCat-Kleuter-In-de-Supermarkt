
/* ==== FUN_0044a08c @ 0044a08c ==== 
 * signature: int __stdcall FUN_0044a08c(short * param_1, undefined4 * param_2)
 * body: 0044a08c-0044a127
 */

int FUN_0044a08c(short *param_1,undefined4 *param_2)

{
  short sVar1;
  bool bVar2;
  short sVar3;
  int iVar4;
  undefined4 uVar5;
  undefined3 extraout_var;
  undefined1 local_40 [56];
  undefined4 local_8;
  
  sVar1 = param_1[2];
  iVar4 = FUN_0044b82a(param_1,(int)local_40);
  if (iVar4 == 0) {
    while( true ) {
      uVar5 = FUN_00416997(sVar1,32000);
      sVar3 = (short)uVar5;
      if (sVar3 < 1) break;
      if (((*(short *)(*(int *)*DAT_0052e5d8 + 8) < sVar3) ||
          (local_8._2_2_ = (short)((uint)uVar5 >> 0x10), local_8._2_2_ < 1)) ||
         (*(short *)(*(short *)(sVar3 * 0x18 + 8 + *(int *)*DAT_0052e5d8) * 0x168 + 0xe +
                    *DAT_0052b1c0) < local_8._2_2_)) break;
      local_8 = uVar5;
      bVar2 = FUN_00417985(uVar5,0);
      uVar5 = local_8;
      if (CONCAT31(extraout_var,bVar2) != 0) break;
    }
    local_8 = uVar5;
    *param_2 = 32000;
    FUN_0044b90a((int)local_40);
  }
  return iVar4;
}


