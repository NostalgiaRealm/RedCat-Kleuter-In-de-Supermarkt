
/* ==== FUN_0051f9c1 @ 0051f9c1 ==== 
 * signature: undefined __stdcall FUN_0051f9c1(LPSTR param_1)
 * body: 0051f9c1-0051fa10
 */

void FUN_0051f9c1(LPSTR param_1)

{
  undefined *puVar1;
  DWORD DVar2;
  undefined2 local_8;
  CHAR CStack_6;
  
  puVar1 = PTR_LAB_00494e46_3_00528334;
  if ((DAT_0052c010 == (HMODULE)0x0) ||
     (DVar2 = GetModuleFileNameA(DAT_0052c010,param_1,0x104), DVar2 < 5)) {
    *param_1 = '\0';
  }
  else {
    local_8 = SUB42(puVar1,0);
    *(undefined2 *)(param_1 + (DVar2 - 3)) = local_8;
    CStack_6 = (CHAR)((uint)puVar1 >> 0x10);
    (param_1 + (DVar2 - 3))[2] = CStack_6;
  }
  return;
}


