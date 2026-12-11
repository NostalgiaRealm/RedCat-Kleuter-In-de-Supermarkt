
/* ==== FUN_0049595a @ 0049595a ==== 
 * signature: undefined __stdcall FUN_0049595a(short param_1, undefined4 * param_2)
 * body: 0049595a-00495a8d
 */

void FUN_0049595a(short param_1,undefined4 *param_2)

{
  bool bVar1;
  char cVar2;
  short sVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined3 extraout_var;
  undefined4 uVar6;
  ushort uVar7;
  undefined4 unaff_ESI;
  undefined4 uVar8;
  undefined2 uVar9;
  
  uVar9 = (undefined2)((uint)unaff_ESI >> 0x10);
  uVar8 = CONCAT22(uVar9,param_1);
  if (param_1 < 1) {
    uVar7 = 4;
    if (1 < param_1) {
      uVar7 = 3;
    }
    puVar4 = (undefined4 *)FUN_00495929(param_1);
    *puVar4 = *param_2;
    if (*(short *)((int)param_2 + 2) == 0) {
      if (uVar7 < 0x80) {
        *(uint *)(DAT_0052f752 + 0x2ef8) = *(uint *)(DAT_0052f752 + 0x2ef8) & ~(1 << (sbyte)uVar7);
      }
    }
    else if (uVar7 < 0x80) {
      *(uint *)(DAT_0052f752 + 0x2ef8) = *(uint *)(DAT_0052f752 + 0x2ef8) | 1 << (sbyte)uVar7;
    }
    *(ushort *)((int)param_2 + 2) = ~*(ushort *)((int)param_2 + 2);
    *(undefined4 *)((short)uVar7 * 0x18 + 0xfa8 + DAT_0052f752) = *param_2;
    sVar3 = 1;
    if (param_1 != 0) {
      sVar3 = param_1;
    }
    FUN_004ec005(sVar3);
  }
  else {
    if (0x20 < param_1) {
      uVar8 = CONCAT22(uVar9,1);
    }
    if (*(short *)((int)param_2 + 2) == 0) {
      FUN_00499f9f(uVar8);
    }
    else {
      piVar5 = (int *)FUN_00417896(*param_2);
      if (piVar5 != (int *)0x0) {
        bVar1 = FUN_00417985(*param_2,6);
        if (CONCAT31(extraout_var,bVar1) != 0) {
          cVar2 = FUN_00420092(*param_2);
          if (cVar2 != '\0') {
            uVar6 = FUN_004157a3(piVar5,4);
            FUN_00420028(*param_2,0x15);
            FUN_004ea7ad(*param_2,uVar8,(uint)((char)uVar6 == '\0'));
          }
        }
      }
    }
  }
  return;
}


