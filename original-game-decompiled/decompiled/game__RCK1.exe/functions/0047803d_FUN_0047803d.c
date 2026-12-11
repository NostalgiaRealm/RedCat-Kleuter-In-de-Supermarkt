
/* ==== FUN_0047803d @ 0047803d ==== 
 * signature: undefined __stdcall FUN_0047803d(uint * param_1, char param_2)
 * body: 0047803d-004780ad
 */

void FUN_0047803d(uint *param_1,char param_2)

{
  int iVar1;
  int local_c;
  undefined4 local_8;
  
  if ((short)DAT_00535d0a == 2) {
    if (param_2 != '\0') {
      *(undefined ***)*param_1 = &PTR_FUN_0052a1f8;
    }
    iVar1 = *DAT_00535cfa + (short)DAT_00535d0a * -8 + DAT_00535d02;
    local_c = *(int *)(iVar1 + 8);
    local_8 = *(undefined4 *)(iVar1 + 0xc);
    FUN_0048353d(&local_c);
    FUN_004fd404(param_1,&local_c);
    FUN_004825e8();
  }
  else {
    FUN_004825fe(0x16);
  }
  return;
}


