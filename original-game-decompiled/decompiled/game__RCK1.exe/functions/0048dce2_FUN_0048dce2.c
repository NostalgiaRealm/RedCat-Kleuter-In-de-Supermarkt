
/* ==== FUN_0048dce2 @ 0048dce2 ==== 
 * signature: undefined4 __stdcall FUN_0048dce2(uint * param_1, short param_2)
 * body: 0048dce2-0048dd56
 */

undefined4 FUN_0048dce2(uint *param_1,short param_2)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = *(int **)(*param_1 + 8);
  if (param_2 == 0xe5) {
    FUN_00406405(piVar1,'\x01');
  }
  else if (param_2 == 0x16a) {
    FUN_00406405(piVar1,'\0');
  }
  else if (param_2 == 0x19d) {
    FUN_004064b3(piVar1);
  }
  else if (param_2 == 0x19e) {
    FUN_004064fd(piVar1);
  }
  else {
    if (param_2 != 0x1bd) {
      return (uint)piVar1 & 0xffffff00;
    }
    FUN_0048dc99(param_1);
  }
  FUN_00483e1a((int *)0x0);
  uVar2 = FUN_00483af0();
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}


