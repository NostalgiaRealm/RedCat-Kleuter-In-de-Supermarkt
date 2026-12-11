
/* ==== FUN_0041501a @ 0041501a ==== 
 * signature: short __stdcall FUN_0041501a(short param_1, short param_2, char param_3, char * param_4)
 * body: 0041501a-0041512c
 */

short FUN_0041501a(short param_1,short param_2,char param_3,char *param_4)

{
  short sVar1;
  int *piVar2;
  undefined4 uVar3;
  uint uVar4;
  uint *puVar5;
  uint local_c;
  char local_5;
  
  sVar1 = 0;
  puVar5 = (uint *)0x0;
  local_5 = '\x01';
  piVar2 = (int *)FUN_0043b91e(&local_c);
  uVar3 = FUN_004e83ca(*(int **)(DAT_0052f752 + 8));
  if ((char)uVar3 == '\0') {
    puVar5 = FUN_004c0b74();
    if ((puVar5 == (uint *)0x0) || (piVar2 == (int *)0x0)) {
      sVar1 = -0x6c;
    }
    else {
      if (param_2 != 0) {
        if ((param_2 != param_1) || (*(short *)(DAT_0052f752 + 0x5f1a) != param_1)) {
          FUN_0043b8dc(piVar2,*(uint **)(DAT_0052f752 + 8));
          do {
            do {
              uVar3 = FUN_0043bbf5((int)piVar2);
              if ((char)uVar3 != '\0') goto LAB_004150ed;
              FUN_0043be5e(piVar2);
              if (param_2 < *(short *)((int)piVar2 + 0x5f1a)) goto LAB_004150ed;
            } while (*(short *)((int)piVar2 + 0x5f1a) < param_1);
            uVar4 = FUN_00414e00(puVar5,(uint *)0x0,(int)(piVar2 + 6),piVar2 + 3000);
            local_5 = (char)uVar4;
          } while (local_5 != '\0');
          goto LAB_00415103;
        }
        uVar4 = FUN_00414e00(puVar5,(uint *)0x0,DAT_0052f752 + 0x18,(int *)(DAT_0052f752 + 12000));
        local_5 = (char)uVar4;
        if (local_5 == '\0') goto LAB_00415103;
      }
LAB_004150ed:
      sVar1 = FUN_00414ee2((int *)puVar5,param_3,&local_5);
    }
  }
LAB_00415103:
  if (puVar5 != (uint *)0x0) {
    FUN_004ed08c(puVar5);
  }
  if (piVar2 != (int *)0x0) {
    FUN_0043b933(local_c);
  }
  *param_4 = local_5;
  return sVar1;
}


