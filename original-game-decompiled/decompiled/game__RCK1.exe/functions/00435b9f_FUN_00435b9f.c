
/* ==== FUN_00435b9f @ 00435b9f ==== 
 * signature: undefined __stdcall FUN_00435b9f(undefined4 param_1, char param_2)
 * body: 00435b9f-00435c25
 */

void FUN_00435b9f(int param_1,char param_2)

{
  int iVar1;
  int iVar2;
  
  if ((((0 < (short)param_1) && ((short)param_1 <= *(short *)(*(int *)*DAT_0052e5d8 + 8))) &&
      (0xffff < param_1)) &&
     (param_1._2_2_ <=
      *(short *)(*(short *)((short)param_1 * 0x18 + 8 + *(int *)*DAT_0052e5d8) * 0x168 + 0xe +
                *DAT_0052b1c0))) {
    iVar1 = FUN_00417827(param_1);
    iVar2 = FUN_004179d8(iVar1,1);
    if ((iVar2 != 0) && (*(int *)(iVar1 + 0x14) != 0)) {
      iVar2 = FUN_004179d8(iVar1,1);
      if ((iVar2 != 0) && ((param_2 != '\0' && (*(int *)(iVar1 + 0x10) != 0)))) {
        FUN_00401a1f(iVar1);
      }
    }
  }
  return;
}


