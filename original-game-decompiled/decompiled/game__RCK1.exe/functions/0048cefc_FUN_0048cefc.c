
/* ==== FUN_0048cefc @ 0048cefc ==== 
 * signature: undefined4 __thiscall FUN_0048cefc(void * this, int * param_1, short param_2)
 * body: 0048cefc-0048d02e
 */

uint __thiscall FUN_0048cefc(void *this,int *param_1,short param_2)

{
  undefined1 *puVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *extraout_ECX;
  undefined4 *extraout_ECX_00;
  int iVar6;
  int iVar7;
  uint *puVar8;
  undefined1 local_60 [64];
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  int local_14 [3];
  undefined1 *local_8;
  
  local_14[2] = (int)(short)DAT_00535d0a;
  if (local_14[2] < 9) {
    puVar8 = (uint *)0x0;
    local_8 = local_60;
    iVar7 = 1;
    puVar1 = local_8;
    if (0 < local_14[2]) {
      do {
        iVar5 = (iVar7 - (short)DAT_00535d0a) * 8 + *DAT_00535cfa + DAT_00535d02;
        puVar1 = *(undefined1 **)(iVar5 + -4);
        iVar6 = iVar7 * 8;
        iVar7 = iVar7 + 1;
        this = local_60 + iVar6 + -8;
        *(undefined4 *)this = *(undefined4 *)(iVar5 + -8);
        *(undefined1 **)(local_60 + iVar6 + -4) = puVar1;
      } while (iVar7 <= local_14[2]);
    }
  }
  else {
    puVar8 = (uint *)FUN_0050471d(local_14[2] << 3,1);
    if (puVar8 == (uint *)0x0) {
      local_8 = (undefined1 *)0x0;
      puVar1 = (undefined1 *)0x0;
      this = extraout_ECX;
    }
    else {
      local_8 = (undefined1 *)FUN_005050ac(puVar8);
      puVar1 = local_8;
      this = extraout_ECX_00;
      iVar7 = 1;
      if (0 < local_14[2]) {
        do {
          iVar6 = (iVar7 - (short)DAT_00535d0a) * 8 + *DAT_00535cfa + DAT_00535d02;
          puVar1 = *(undefined1 **)(iVar6 + -4);
          iVar5 = iVar7 + 1;
          this = local_8 + iVar7 * 8 + -8;
          *(undefined4 *)this = *(undefined4 *)(iVar6 + -8);
          *(undefined1 **)(local_8 + iVar7 * 8 + -4) = puVar1;
          iVar7 = iVar5;
        } while (iVar5 <= local_14[2]);
      }
    }
  }
  if (local_8 == (undefined1 *)0x0) {
    uVar3 = (uint)puVar1 & 0xffffff00;
  }
  else {
    local_18 = (int)param_2;
    local_20 = 0;
    local_1c = 0;
    local_14[1] = 0;
    local_14[0] = 2;
    uVar2 = FUN_0049a9b2(CONCAT22((short)((uint)this >> 0x10),*(undefined2 *)(*param_1 + 8)),
                         (int)&local_20);
    uVar3 = uVar2;
    if (puVar8 != (uint *)0x0) {
      uVar3 = FUN_0050472d(puVar8);
    }
    uVar3 = uVar3 & 0xffffff00;
    if (uVar2 == 0) {
      uVar4 = FUN_00483e1a(local_14);
      uVar3 = CONCAT31((int3)((uint)uVar4 >> 8),1);
    }
  }
  return uVar3;
}


