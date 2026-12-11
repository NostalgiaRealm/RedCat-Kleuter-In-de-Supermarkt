
/* ==== FUN_0040d7be @ 0040d7be ==== 
 * signature: undefined __stdcall FUN_0040d7be(LPSTR param_1)
 * body: 0040d7be-0040d7fa
 */

void FUN_0040d7be(LPSTR param_1)

{
  undefined *puVar1;
  DWORD DVar2;
  undefined2 local_4;
  CHAR CStack_2;
  
  puVar1 = PTR_LAB_00494e46_3_00528334;
  DVar2 = GetModuleFileNameA(DAT_00538798,param_1,0x104);
  if (4 < DVar2) {
    local_4 = SUB42(puVar1,0);
    *(undefined2 *)(param_1 + (DVar2 - 3)) = local_4;
    CStack_2 = (CHAR)((uint)puVar1 >> 0x10);
    (param_1 + (DVar2 - 3))[2] = CStack_2;
  }
  return;
}


