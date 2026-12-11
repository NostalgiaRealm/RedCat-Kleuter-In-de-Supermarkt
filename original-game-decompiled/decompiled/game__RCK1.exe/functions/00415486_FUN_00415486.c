
/* ==== FUN_00415486 @ 00415486 ==== 
 * signature: undefined __stdcall FUN_00415486(undefined4 param_1, int * param_2)
 * body: 00415486-00415553
 */

void FUN_00415486(undefined4 param_1,int *param_2)

{
  short sVar1;
  undefined4 *puVar2;
  size_t sVar3;
  byte local_10c [264];
  
  puVar2 = (undefined4 *)FUN_00417827(param_1);
  sVar3 = FUN_0041581b(puVar2,2,local_10c,0x106);
  if (sVar3 == 0) {
    local_10c[1] = 0;
    local_10c[0] = 0;
  }
  if ((*(ushort *)(puVar2 + 3) & 0x240) == 0) {
    sVar1 = 2;
  }
  else {
    sVar1 = *(short *)(*(short *)((short)param_1 * 0x18 + 8 + *(int *)*DAT_0052e5d8) * 0x168 + 0x10
                      + *DAT_0052b1c0);
  }
  FUN_004bc169(param_2,local_10c,sVar1,0x104);
  local_10c[local_10c[0] + 1] = 0;
  FUN_0041581b(puVar2,3,local_10c,0x106);
  local_10c[local_10c[0] + 1] = 0;
  FUN_004bb3bd(param_2,(int)local_10c);
  return;
}


