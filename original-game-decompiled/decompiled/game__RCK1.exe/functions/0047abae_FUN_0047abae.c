
/* ==== FUN_0047abae @ 0047abae ==== 
 * signature: undefined __stdcall FUN_0047abae(undefined4 * param_1, uint * param_2, char param_3)
 * body: 0047abae-0047ac78
 */

void FUN_0047abae(undefined4 *param_1,uint *param_2,char param_3)

{
  bool bVar1;
  ushort *puVar2;
  int iVar3;
  undefined4 uVar4;
  int local_c;
  int local_8;
  
  if ((short)DAT_00535d0a < 2) {
    FUN_004825fe(0x19);
    return;
  }
  iVar3 = *DAT_00535cfa + (short)DAT_00535d0a * -8 + DAT_00535d02;
  local_c = *(int *)(iVar3 + 8);
  local_8 = *(int *)(iVar3 + 0xc);
  bVar1 = FUN_004720a4(&local_c);
  if (!bVar1) {
    FUN_004825bf(0xb);
    return;
  }
  puVar2 = FUN_004731d9(param_2,(ushort)local_8,'\0',(ushort *)0x0);
  if (puVar2 == (ushort *)0x0) {
    uVar4 = 0;
    if (param_3 == '\0') {
      if ((((local_8 != 0x5b) && (local_8 != 0x75)) && (local_8 != 0x82)) && (local_8 != 0x96))
      goto LAB_0047ac67;
    }
    else if ((local_8 < 0x5a) ||
            (((0x5c < local_8 && (local_8 != 0x82)) && ((local_8 < 0x96 || (0x97 < local_8))))))
    goto LAB_0047ac67;
  }
  uVar4 = 1;
LAB_0047ac67:
  *param_1 = 4;
  param_1[1] = uVar4;
  return;
}


