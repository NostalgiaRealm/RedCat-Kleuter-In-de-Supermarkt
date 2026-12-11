
/* ==== FUN_10001290 @ 10001290 ==== 
 * signature: uint __stdcall FUN_10001290(int param_1)
 * body: 10001290-100012bc
 */

uint FUN_10001290(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = *(undefined4 **)(param_1 + 8);
  if (puVar1 == (undefined4 *)0x0) {
    return 0x80040004;
  }
  iVar2 = (**(code **)*puVar1)(puVar1,&DAT_10006180,param_1 + 0x18);
  return -(uint)(iVar2 != 0) & 0x80040004;
}


