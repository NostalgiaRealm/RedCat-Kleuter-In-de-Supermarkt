
/* ==== FUN_004bafce @ 004bafce ==== 
 * signature: undefined4 __stdcall FUN_004bafce(int * param_1, int * param_2)
 * body: 004bafce-004bb07c
 */

uint FUN_004bafce(int *param_1,int *param_2)

{
  bool bVar1;
  uint in_EAX;
  uint uVar2;
  undefined4 uVar3;
  uint3 extraout_var;
  size_t sVar4;
  short sVar5;
  byte *pbVar6;
  byte *pbVar7;
  
  if (*param_1 != 0x50415448) {
    in_EAX = FUN_004bc169(param_1,(byte *)0x0,2,0x104);
  }
  if (*param_2 != 0x50415448) {
    in_EAX = FUN_004bc169(param_2,(byte *)0x0,2,0x104);
  }
  sVar5 = (short)param_1[2];
  if ((short)param_2[2] == sVar5) {
    uVar3 = CONCAT22((short)(in_EAX >> 0x10),sVar5);
    pbVar6 = (byte *)((int)param_1 + 0x12);
    pbVar7 = (byte *)((int)param_2 + 0x12);
    while (sVar5 != 0) {
      sVar5 = sVar5 + -1;
      bVar1 = FUN_0046b300(pbVar6,pbVar7);
      if ((short)CONCAT31(extraout_var,bVar1) != 0) {
        return (uint)extraout_var << 8;
      }
      if (*pbVar6 == 0xff) {
        sVar4 = _strlen((char *)(pbVar6 + 1));
      }
      else {
        sVar4 = (size_t)*pbVar6;
      }
      pbVar6 = pbVar6 + sVar4 + 1;
      if (*pbVar7 == 0xff) {
        sVar4 = _strlen((char *)(pbVar7 + 1));
      }
      else {
        sVar4 = (size_t)*pbVar7;
      }
      pbVar7 = pbVar7 + sVar4 + 1;
      uVar3 = CONCAT22((short)(sVar4 >> 0x10),sVar5);
    }
    uVar2 = CONCAT31((int3)((uint)uVar3 >> 8),1);
  }
  else {
    uVar2 = in_EAX & 0xffffff00;
  }
  return uVar2;
}


