
/* ==== FUN_00420ce6 @ 00420ce6 ==== 
 * signature: undefined2 __stdcall FUN_00420ce6(short param_1, short param_2, undefined1 param_3)
 * body: 00420ce6-00420de4
 */

undefined2 FUN_00420ce6(short param_1,short param_2,undefined1 param_3)

{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined2 uVar5;
  int local_1c [5];
  uint local_8;
  
  uVar5 = 0;
  piVar2 = (int *)FUN_0043b91e(&local_8);
  uVar3 = FUN_004e83ca(*(int **)(DAT_0052f752 + 8));
  if (((char)uVar3 == '\0') && (piVar2 != (int *)0x0)) {
    uVar4 = FUN_004207b2(local_1c,100,param_3);
    if ((char)uVar4 == '\0') {
      return 0;
    }
    if ((param_2 == param_1) && (*(short *)(DAT_0052f752 + 0x5f1a) == param_1)) {
      FUN_0042098e(local_1c,DAT_0052f752 + 0x18,(int *)(DAT_0052f752 + 12000));
    }
    else {
      FUN_0043b8dc(piVar2,*(uint **)(DAT_0052f752 + 8));
      uVar3 = FUN_0043bbf5((int)piVar2);
      cVar1 = (char)uVar3;
      while (cVar1 == '\0') {
        FUN_0043be5e(piVar2);
        if (param_2 < *(short *)((int)piVar2 + 0x5f1a)) break;
        if (param_1 <= *(short *)((int)piVar2 + 0x5f1a)) {
          uVar3 = FUN_0042098e(local_1c,(int)(piVar2 + 6),piVar2 + 3000);
          if ((char)uVar3 == '\0') break;
          uVar5 = *(undefined2 *)((int)piVar2 + 0x5f1a);
        }
        uVar3 = FUN_0043bbf5((int)piVar2);
        cVar1 = (char)uVar3;
      }
    }
    FUN_00420ab6(local_1c);
    FUN_00420790(local_1c);
  }
  FUN_0043b933(local_8);
  return uVar5;
}


