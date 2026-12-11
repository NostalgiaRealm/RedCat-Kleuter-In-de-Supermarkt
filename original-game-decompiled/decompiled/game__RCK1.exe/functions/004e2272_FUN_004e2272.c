
/* ==== FUN_004e2272 @ 004e2272 ==== 
 * signature: undefined __stdcall FUN_004e2272(void)
 * body: 004e2272-004e236e
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004e2272(void)

{
  undefined4 *puVar1;
  undefined2 local_c;
  short local_a;
  short local_8 [2];
  
  puVar1 = *(undefined4 **)(DAT_0052bfb8 + 0x1b0);
  *puVar1 = *(undefined4 *)(DAT_0052bfb8 + 0x19c);
  FUN_00410827((undefined1 *)puVar1);
  puVar1[1] = *(int *)(DAT_0052bfb8 + 0x19c) + DAT_00536d78;
  FUN_00410827((undefined1 *)(puVar1 + 1));
  puVar1[2] = DAT_00536d78;
  FUN_00410827((undefined1 *)(puVar1 + 2));
  puVar1[3] = (int)DAT_00536be0 + (int)DAT_00536d6c + _DAT_00536b10 + 0x1c;
  FUN_00410827((undefined1 *)(puVar1 + 3));
  FUN_00467b0a(DAT_00536be8,*(LPCCH *)(DAT_0052bfb8 + 0x1b0),0x18);
  local_c = *(undefined2 *)(DAT_0052bfb8 + 0x1b4);
  FUN_00410816((undefined1 *)&local_c);
  local_a = DAT_00536be0 + DAT_00536d6c + 0x1c;
  FUN_00410816((undefined1 *)&local_a);
  local_8[0] = DAT_00536d70 + -1;
  FUN_00410816((undefined1 *)local_8);
  FUN_00467b0a(DAT_00536be8,(LPCCH)&local_c,6);
  DAT_00536b14 = DAT_00536b14 + 0x1e;
  return;
}


