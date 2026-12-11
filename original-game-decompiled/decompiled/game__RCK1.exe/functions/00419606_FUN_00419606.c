
/* ==== FUN_00419606 @ 00419606 ==== 
 * signature: undefined __stdcall FUN_00419606(int param_1, short param_2)
 * body: 00419606-0041970e
 */

void FUN_00419606(int param_1,short param_2)

{
  short *psVar1;
  char cVar2;
  ushort uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  void *this;
  short sVar6;
  uint local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  puVar4 = (undefined4 *)FUN_0043b91e(&local_10);
  if ((*(uint **)(param_1 + 0x14) != (uint *)0x0) && (puVar4 != (undefined4 *)0x0)) {
    FUN_0043b288(puVar4,*(uint **)(param_1 + 0x14),param_2,'\x01');
    FUN_004364f4((undefined2 *)&local_c);
    uVar5 = FUN_0043bbf5((int)puVar4);
    cVar2 = (char)uVar5;
    while (cVar2 == '\0') {
      FUN_0043bc1f(puVar4,2);
      FUN_004a8600(this,(int)puVar4,param_2);
      sVar6 = 6;
      FUN_00432a70((int)puVar4);
      do {
        if (*(char *)(puVar4 + sVar6 * 6 + 0x3ea) != '\0') {
          psVar1 = (short *)(puVar4 + sVar6 * 2 + 0x6d2);
          uVar3 = FUN_004dd817((ushort *)&local_c);
          if ((char)uVar3 == '\0') {
            FUN_004e0245((short *)&local_c,psVar1,(short *)&local_c);
          }
          else {
            local_c = *(undefined4 *)psVar1;
            local_8 = *(undefined4 *)(psVar1 + 2);
          }
        }
        sVar6 = sVar6 + 1;
      } while (sVar6 < 0x7e);
      uVar5 = FUN_0043bbf5((int)puVar4);
      cVar2 = (char)uVar5;
    }
    FUN_00439da3(puVar4);
    uVar3 = FUN_004dd817((ushort *)&local_c);
    if ((char)uVar3 == '\0') {
      *(undefined4 *)(param_1 + 0x18) = local_c;
      *(undefined4 *)(param_1 + 0x1c) = local_8;
    }
    FUN_0043b933(local_10);
  }
  return;
}


