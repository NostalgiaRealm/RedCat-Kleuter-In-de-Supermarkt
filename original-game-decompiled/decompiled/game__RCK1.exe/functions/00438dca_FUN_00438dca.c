
/* ==== FUN_00438dca @ 00438dca ==== 
 * signature: uint __stdcall FUN_00438dca(int * param_1, undefined4 * param_2)
 * body: 00438dca-00438e59
 */

uint FUN_00438dca(int *param_1,undefined4 *param_2)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  undefined2 extraout_var;
  undefined4 uVar4;
  undefined4 uVar5;
  uint *puVar6;
  undefined4 local_208 [128];
  uint local_8;
  
  puVar6 = &local_8;
  uVar5 = 0x74747874;
  uVar4 = 0x50494354;
  iVar2 = FUN_00504d10((int)param_2);
  uVar3 = FUN_00438ce4(param_1,iVar2 + 0x200,uVar4,uVar5,puVar6);
  if ((short)uVar3 == 0) {
    sVar1 = 0;
    do {
      iVar2 = (int)sVar1;
      sVar1 = sVar1 + 1;
      local_208[iVar2] = 0;
    } while (sVar1 < 0x80);
    FUN_004e07cc(local_8,local_208,0x200);
    uVar4 = FUN_004a8dd7((int)param_2);
    uVar3 = FUN_004e07cc(local_8,*param_2,uVar4);
    FUN_004e0a37(local_8);
    FUN_004e0719(local_8);
    uVar3 = CONCAT22(extraout_var,(short)uVar3);
  }
  return uVar3;
}


