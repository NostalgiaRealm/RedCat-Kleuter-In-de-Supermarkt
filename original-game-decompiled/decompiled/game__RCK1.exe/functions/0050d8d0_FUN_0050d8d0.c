
/* ==== FUN_0050d8d0 @ 0050d8d0 ==== 
 * signature: ushort * __fastcall FUN_0050d8d0(LPCVOID param_1, uint param_2, short param_3)
 * body: 0050d8d0-0050da5a
 */

ushort * __fastcall FUN_0050d8d0(LPCVOID param_1,uint param_2,short param_3)

{
  int iVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  int *piVar5;
  ushort *puVar6;
  undefined2 uStack_14;
  undefined2 uStack_12;
  uint local_c;
  int local_4;
  
  uVar2 = (ushort)param_2 & 2;
  uVar3 = param_3 + 5U & 0xfffc;
  if (uVar3 < 0xd) {
    uVar3 = 0xc;
  }
  local_4 = *(int *)((int)param_1 + (param_2 & 2) * 4);
  uStack_14 = (undefined2)local_4;
  uStack_12 = (undefined2)((uint)local_4 >> 0x10);
  local_c = param_2;
  if (local_4 == 0) goto LAB_0050d9a9;
  do {
    do {
      if ((uVar3 <= *(ushort *)CONCAT22(uStack_12,uStack_14)) &&
         (puVar6 = FUN_0050da60(*(int **)((ushort *)CONCAT22(uStack_12,uStack_14) + 2),uVar3,local_c
                               ), puVar6 != (ushort *)0x0)) {
        *(uint *)((int)param_1 + (param_2 & 2) * 4) = CONCAT22(uStack_12,uStack_14);
        return puVar6;
      }
      iVar1 = *(int *)(CONCAT22(uStack_12,uStack_14) + 8);
      uStack_14 = (undefined2)iVar1;
      uStack_12 = (undefined2)((uint)iVar1 >> 0x10);
    } while (local_4 != iVar1);
LAB_0050d9a9:
    if (((((local_c & 2) == 0) || ((local_c & 0x40) != 0)) ||
        (*(code **)((int)param_1 + 0x38) == (code *)0x0)) ||
       (uVar4 = (**(code **)((int)param_1 + 0x38))(), uVar4 < uVar3)) {
      if (((local_c & 0x10) != 0) ||
         (piVar5 = FUN_0050d270(param_1,uVar2,(uint)*(ushort *)((int)param_1 + 0x28),0),
         piVar5 == (int *)0x0)) {
        if (((local_c & 0x20) == 0) &&
           (((ushort)(uVar3 + 0xfff) & 0xf000) + *(int *)((int)param_1 + 0x2c) <=
            *(uint *)((int)param_1 + 0x34))) {
          puVar6 = (ushort *)FUN_0050d430(param_1,local_c,(uint)uVar3);
          return puVar6;
        }
        return (ushort *)0x0;
      }
    }
    else {
      local_c = local_c | 0x40;
    }
    iVar1 = *(int *)((int)param_1 + (uint)uVar2 * 4);
    uStack_14 = (undefined2)iVar1;
    uStack_12 = (undefined2)((uint)iVar1 >> 0x10);
    local_4 = *(int *)(iVar1 + 8);
  } while( true );
}


