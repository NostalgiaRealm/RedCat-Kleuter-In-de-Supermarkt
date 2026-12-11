
/* ==== FUN_004c973f @ 004c973f ==== 
 * signature: undefined4 __stdcall FUN_004c973f(int * param_1)
 * body: 004c973f-004c980a
 */

undefined4 FUN_004c973f(int *param_1)

{
  int iVar1;
  uint uVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte bVar5;
  short sVar6;
  byte *local_18;
  undefined4 local_14;
  int local_10 [2];
  short local_8;
  short local_6;
  
  local_14 = 0;
  iVar1 = *param_1;
  if ((*(int *)(iVar1 + 0xe) != 0) || (*(int *)(iVar1 + 0x12) != 0)) {
    FUN_004c856b(iVar1,local_10,(int *)&local_18);
    sVar6 = (short)*(ushort *)(local_10[0] + 4) >> 3;
    uVar2 = FUN_004cda6d(*(ushort *)(local_10[0] + 4),1);
    bVar5 = ~(('\x01' << (((char)sVar6 * '\b' + '\b') - *(char *)(local_10[0] + 4) & 0x1fU)) - 1U);
    local_6 = 0;
    if (0 < *(int *)(local_10[0] + 8)) {
      do {
        local_8 = 0;
        pbVar3 = local_18;
        pbVar4 = local_18;
        if (0 < sVar6) {
          do {
            pbVar4 = pbVar3 + 1;
            if (*pbVar3 != 0xff) {
              return local_14;
            }
            local_8 = local_8 + 1;
            pbVar3 = pbVar4;
          } while (local_8 < sVar6);
        }
        if ((bVar5 != 0) && ((*pbVar4 & bVar5) != bVar5)) {
          return local_14;
        }
        local_6 = local_6 + 1;
        local_18 = local_18 + (short)uVar2;
      } while ((int)local_6 < *(int *)(local_10[0] + 8));
    }
  }
  return 1;
}


