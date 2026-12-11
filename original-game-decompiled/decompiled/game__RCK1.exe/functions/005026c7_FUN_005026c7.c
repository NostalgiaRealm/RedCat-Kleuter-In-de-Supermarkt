
/* ==== FUN_005026c7 @ 005026c7 ==== 
 * signature: undefined __stdcall FUN_005026c7(undefined4 * param_1)
 * body: 005026c7-00502700
 */

void FUN_005026c7(undefined4 *param_1)

{
  ushort *puVar1;
  ushort uVar2;
  
  puVar1 = (ushort *)(param_1 + 2);
  if (0 < (short)*puVar1) {
    *(undefined1 *)(*puVar1 + 0xb + (int)param_1) = 0;
    uVar2 = *puVar1;
    if (0xfe < uVar2) {
      uVar2 = 0xff;
    }
    *(undefined1 *)((int)param_1 + 10) = (char)uVar2;
    (*(code *)*param_1)(param_1[1],(undefined1 *)((int)param_1 + 10));
  }
  *puVar1 = 0;
  return;
}


