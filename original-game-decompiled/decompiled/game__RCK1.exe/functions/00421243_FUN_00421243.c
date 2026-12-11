
/* ==== FUN_00421243 @ 00421243 ==== 
 * signature: undefined __stdcall FUN_00421243(short param_1, short param_2, uint * param_3)
 * body: 00421243-004212d7
 */

void FUN_00421243(short param_1,short param_2,uint *param_3)

{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  uint *local_1c;
  undefined4 local_18;
  uint local_8;
  
  piVar2 = (int *)FUN_0043b91e(&local_8);
  if (piVar2 != (int *)0x0) {
    FUN_004ed176(param_3);
    local_1c = param_3;
    local_18 = 0;
    FUN_0043b8dc(piVar2,*(uint **)(DAT_0052f752 + 8));
    uVar3 = FUN_004e83ca((int *)piVar2[2]);
    if ((char)uVar3 == '\0') {
      uVar3 = FUN_0043bbf5((int)piVar2);
      cVar1 = (char)uVar3;
      while (cVar1 == '\0') {
        FUN_0043be5e(piVar2);
        if (param_2 < *(short *)((int)piVar2 + 0x5f1a)) break;
        if (param_1 <= *(short *)((int)piVar2 + 0x5f1a)) {
          FUN_0042098e(&local_1c,(int)(piVar2 + 6),piVar2 + 3000);
        }
        uVar3 = FUN_0043bbf5((int)piVar2);
        cVar1 = (char)uVar3;
      }
    }
  }
  FUN_0043b933(local_8);
  return;
}


