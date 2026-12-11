
/* ==== FUN_0042bab5 @ 0042bab5 ==== 
 * signature: undefined __stdcall FUN_0042bab5(int * param_1, undefined4 param_2)
 * body: 0042bab5-0042bb12
 */

void FUN_0042bab5(int *param_1,undefined4 param_2)

{
  code *pcVar1;
  undefined *local_8;
  
  pcVar1 = *(code **)(*param_1 + 0x18);
  if (pcVar1 != (code *)0x0) {
    FUN_004dda4b(&local_8);
    FUN_004e006e(*(undefined **)(*param_1 + 4));
    if ((pcVar1 != (code *)0x2) && (pcVar1 != (code *)0x1)) {
      (*pcVar1)(*(undefined1 *)(*param_1 + 0x123),param_1,0,param_2);
    }
    FUN_00500261((short *)(*param_1 + 8));
    FUN_004e006e(local_8);
  }
  return;
}


