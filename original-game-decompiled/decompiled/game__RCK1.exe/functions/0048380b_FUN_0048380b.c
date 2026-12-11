
/* ==== FUN_0048380b @ 0048380b ==== 
 * signature: undefined2 __stdcall FUN_0048380b(short param_1, short param_2)
 * body: 0048380b-0048383d
 */

undefined2 FUN_0048380b(short param_1,short param_2)

{
  undefined2 uVar1;
  
  if (param_2 < 0) {
    uVar1 = 0xffff;
  }
  else {
    uVar1 = *(undefined2 *)
             (**(int **)(param_1 * 0x16 + 0x1a + *DAT_00535d2a) + 0x18 + param_2 * 0xe);
  }
  return uVar1;
}


