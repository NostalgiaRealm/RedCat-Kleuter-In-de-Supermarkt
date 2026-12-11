
/* ==== FUN_004951fa @ 004951fa ==== 
 * signature: undefined __stdcall FUN_004951fa(int * param_1, char param_2)
 * body: 004951fa-004952a4
 */

void FUN_004951fa(int *param_1,char param_2)

{
  byte *pbVar1;
  undefined4 uVar2;
  bool bVar3;
  
  pbVar1 = (byte *)(param_1 + 0x17c8);
  if ((*pbVar1 & 4) != 0) {
    FUN_00494e1e((int)param_1);
    *pbVar1 = *pbVar1 & 0xfb;
  }
  while ((((param_1[0xbca] != 0 || (param_1[0xbcb] != 0)) || (param_1[0xbcc] != 0)) ||
         (param_1[0xbcd] != 0))) {
    FUN_00494e33(param_1);
    FUN_0043aeb5((int)param_1);
    FUN_00494e1e((int)param_1);
  }
  uVar2 = FUN_0043bbf5((int)param_1);
  bVar3 = (char)uVar2 == '\0';
  if (bVar3) {
    FUN_0043bc1f(param_1,2);
    FUN_0043c341((int)param_1);
  }
  if (param_2 == '\0') {
    FUN_0043c383((int)param_1);
  }
  else {
    FUN_0043c51b();
  }
  if (bVar3) {
    FUN_0043bedc(param_1,*(short *)((int)param_1 + 0x5f1a) + -1);
  }
  *pbVar1 = *pbVar1 | 0x10;
  FUN_0045d674(DAT_0052e5d8);
  return;
}


