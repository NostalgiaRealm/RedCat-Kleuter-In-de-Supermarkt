
/* ==== FUN_004d35dc @ 004d35dc ==== 
 * signature: bool __stdcall FUN_004d35dc(undefined4 * param_1, undefined4 * param_2, int param_3)
 * body: 004d35dc-004d363f
 */

bool FUN_004d35dc(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  HGLOBAL hMem;
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  hMem = FUN_004a94a2(0x42,param_3 + 0x28);
  if (hMem != (HGLOBAL)0x0) {
    puVar1 = GlobalLock(hMem);
    *puVar1 = 0x28;
    *(undefined2 *)(puVar1 + 3) = 1;
    puVar1[4] = 0;
    puVar1[8] = 0;
    puVar1[9] = 0;
    puVar1[6] = DAT_0052bdac;
    puVar1[7] = DAT_0052bdb0;
  }
  *param_1 = hMem;
  *param_2 = puVar1;
  return hMem != (HGLOBAL)0x0;
}


