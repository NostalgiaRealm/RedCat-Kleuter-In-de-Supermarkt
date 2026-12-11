
/* ==== FUN_00497a4e @ 00497a4e ==== 
 * signature: undefined __stdcall FUN_00497a4e(short param_1, undefined4 * param_2)
 * body: 00497a4e-00497a81
 */

void FUN_00497a4e(short param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  char cVar2;
  
  cVar2 = FUN_00497a1b(&param_1,'\x01');
  if (cVar2 != '\0') {
    puVar1 = (undefined4 *)(param_1 * 0x12 + 0xce + DAT_0052e5d8);
    *param_2 = *puVar1;
    param_2[1] = puVar1[1];
    *(undefined2 *)(param_2 + 2) = *(undefined2 *)(puVar1 + 2);
  }
  return;
}


