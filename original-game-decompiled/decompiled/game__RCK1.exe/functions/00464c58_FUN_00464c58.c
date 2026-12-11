
/* ==== FUN_00464c58 @ 00464c58 ==== 
 * signature: uint __stdcall FUN_00464c58(uint * param_1, undefined4 param_2)
 * body: 00464c58-00464d69
 */

uint FUN_00464c58(uint *param_1,undefined4 param_2)

{
  short sVar1;
  int *piVar2;
  uint *puVar3;
  size_t sVar4;
  uint uVar5;
  uint extraout_EAX;
  short sVar6;
  byte local_114;
  char local_113 [263];
  int local_c;
  short local_8;
  short local_6;
  
  puVar3 = (uint *)FUN_00464a42(param_2,'\x01');
  uVar5 = 0;
  if (puVar3 != (uint *)0x0) {
    local_6 = 0;
    uVar5 = *puVar3;
    sVar1 = *(short *)(uVar5 + 2);
    piVar2 = *(int **)(uVar5 + 4);
    if (0 < sVar1) {
      do {
        sVar6 = *(short *)(local_6 * 0x12 + 6 + *piVar2);
        FUN_004650da(sVar6,&local_114);
        local_113[local_114] = '\0';
        if (local_114 == 0xff) {
          sVar4 = _strlen(local_113);
        }
        else {
          sVar4 = (size_t)local_114;
        }
        uVar5 = 0;
        if ((sVar4 != 0) &&
           (uVar5 = FUN_00464b20((int *)param_1,&local_114,2,&local_8,&local_c), (char)uVar5 == '\0'
           )) {
          if (sVar6 == 0) {
            sVar6 = 1000;
          }
          FUN_00464ace((int *)param_1,sVar6);
          if (local_114 == 0xff) {
            sVar4 = _strlen(local_113);
          }
          else {
            sVar4 = (size_t)local_114;
          }
          uVar5 = FUN_004edff7(param_1,local_113,sVar4,extraout_EAX & 0xffff | 0x20000,&local_c);
          if ((short)uVar5 != 0) {
            return uVar5;
          }
        }
        local_6 = local_6 + 1;
      } while (local_6 < sVar1);
    }
  }
  return uVar5 & 0xffff0000;
}


