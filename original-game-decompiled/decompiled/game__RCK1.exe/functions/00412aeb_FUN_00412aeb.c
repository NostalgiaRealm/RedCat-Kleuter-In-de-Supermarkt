
/* ==== FUN_00412aeb @ 00412aeb ==== 
 * signature: short __stdcall FUN_00412aeb(short param_1, short param_2)
 * body: 00412aeb-00412c4e
 */

short FUN_00412aeb(short param_1,short param_2)

{
  int *piVar1;
  int iVar2;
  short sVar3;
  undefined4 uVar4;
  size_t sVar5;
  int iVar6;
  byte local_114;
  char local_113 [263];
  undefined4 local_c;
  short local_6;
  
  iVar2 = param_1 * 0x168 + -0x154 + *DAT_0052b1c0;
  if (param_2 != param_1) {
    piVar1 = (int *)(iVar2 + 0x13a);
    if ((int *)*piVar1 == (int *)0x0) {
      FUN_00412aca(iVar2);
    }
    else {
      sVar3 = 0;
      iVar6 = *(int *)*piVar1;
      if (0 < *(int *)(iVar6 + 8)) {
        do {
          if (*(short *)(sVar3 * 6 + 0x14 + iVar6) == param_2) {
            return sVar3;
          }
          sVar3 = sVar3 + 1;
        } while ((int)sVar3 < *(int *)(iVar6 + 8));
      }
    }
    local_6 = *(short *)(*(uint *)*piVar1 + 8);
    iVar6 = (int)local_6;
    uVar4 = FUN_004fd386((uint *)*piVar1,iVar6);
    if ((char)uVar4 != '\0') {
      FUN_004ba899((int *)(param_2 * 0x168 + *DAT_0052b1c0 + -0x13a),&local_114,0x104);
      if (local_114 == 0xff) {
        sVar5 = _strlen(local_113);
      }
      else {
        sVar5 = (size_t)local_114;
      }
      if ((int)sVar5 < 1) {
        FUN_004b9df2(s_Unknown_1_00528604,&local_114,0x104);
      }
      if (local_114 == 0xff) {
        sVar5 = _strlen(local_113);
      }
      else {
        sVar5 = (size_t)local_114;
      }
      FUN_005047a9(&local_114,&local_c,sVar5 + 2,1);
      iVar6 = iVar6 * 6;
      *(short *)(*(int *)*piVar1 + 0x14 + iVar6) = param_2;
      *(undefined4 *)(*(int *)*piVar1 + 0x16 + iVar6) = local_c;
      *(byte *)(iVar2 + 0x167) = *(byte *)(iVar2 + 0x167) | DAT_00532c60;
      return local_6;
    }
  }
  return -1;
}


