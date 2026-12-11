
/* ==== FUN_0048883e @ 0048883e ==== 
 * signature: undefined __stdcall FUN_0048883e(void)
 * body: 0048883e-004888ac
 */

void FUN_0048883e(void)

{
  undefined4 *puVar1;
  int local_8;
  int *local_4;
  
  local_4 = (int *)FUN_0050471d(0x52,3);
  if (local_4 == (int *)0x0) {
    FUN_004825fe(2);
  }
  else {
    puVar1 = (undefined4 *)*local_4;
    *puVar1 = &PTR_FUN_0052a488;
    puVar1[1] = 1;
    *(undefined1 *)(puVar1 + 2) = 0x10;
    *(undefined1 *)((int)puVar1 + 10) = 0xff;
    *(undefined2 *)(puVar1 + 3) = 1;
    *(undefined2 *)((int)puVar1 + 0xe) = 0;
    *(undefined2 *)((int)puVar1 + 0x16) = 100;
    *(undefined2 *)(puVar1 + 5) = 100;
    *(undefined2 *)((int)puVar1 + 0x1a) = 100;
    *(undefined2 *)(puVar1 + 6) = 100;
    *(undefined1 *)(puVar1 + 0x14) = 1;
    local_8 = 6;
    FUN_00483e1a(&local_8);
  }
  return;
}


