
/* ==== FUN_004e155f @ 004e155f ==== 
 * signature: undefined __stdcall FUN_004e155f(int param_1, byte * param_2)
 * body: 004e155f-004e1598
 */

void FUN_004e155f(int param_1,byte *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = DAT_0052bfb8;
  while ((DAT_0052bfb8 != (undefined4 *)0x0 && (iVar2 = FUN_004e1506(param_1,param_2), iVar2 == 0)))
  {
    DAT_0052bfb8 = (undefined4 *)*DAT_0052bfb8;
  }
  DAT_0052bfb8 = puVar1;
  return;
}


