
/* ==== FUN_004be6f8 @ 004be6f8 ==== 
 * signature: undefined __stdcall FUN_004be6f8(ushort * param_1, short param_2, short param_3)
 * body: 004be6f8-004be78d
 */

void FUN_004be6f8(ushort *param_1,short param_2,short param_3)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  uint local_8;
  
  puVar2 = (undefined4 *)FUN_0043b91e(&local_8);
  FUN_004364f4(param_1);
  if (puVar2 != (undefined4 *)0x0) {
    if ((param_3 == param_2) && (*(short *)(DAT_0052f752 + 0x5f1a) == param_2)) {
      FUN_004be645(DAT_0052f752,param_1);
    }
    else {
      FUN_0043b8dc(puVar2,*(uint **)(DAT_0052f752 + 8));
      uVar3 = FUN_0043bbf5((int)puVar2);
      cVar1 = (char)uVar3;
      while (cVar1 == '\0') {
        FUN_0043bc1f(puVar2,2);
        if (param_3 < *(short *)((int)puVar2 + 0x5f1a)) break;
        if (param_2 <= *(short *)((int)puVar2 + 0x5f1a)) {
          FUN_004be645((int)puVar2,param_1);
        }
        uVar3 = FUN_0043bbf5((int)puVar2);
        cVar1 = (char)uVar3;
      }
      FUN_0043b933(local_8);
    }
  }
  return;
}


