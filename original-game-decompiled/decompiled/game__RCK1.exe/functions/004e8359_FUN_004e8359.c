
/* ==== FUN_004e8359 @ 004e8359 ==== 
 * signature: undefined __stdcall FUN_004e8359(int * param_1)
 * body: 004e8359-004e839a
 */

void FUN_004e8359(int *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_0045a023(param_1,0);
  *(undefined4 *)(*param_1 + 4) = 0xfffffffd;
  *puVar1 = 0x14;
  puVar1[1] = 0x14;
  *(undefined2 *)(puVar1 + 3) = 0xb;
  *(undefined2 *)((int)puVar1 + 0xe) = 0x18;
  *(undefined2 *)(puVar1 + 4) = 0x7e;
  *(undefined1 *)((int)puVar1 + 0x12) = 0;
  puVar1[2] = 0;
  *(undefined1 *)((int)puVar1 + 0x13) = 0;
  return;
}


