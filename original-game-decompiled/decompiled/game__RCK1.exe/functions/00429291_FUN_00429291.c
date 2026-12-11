
/* ==== FUN_00429291 @ 00429291 ==== 
 * signature: undefined4 __stdcall FUN_00429291(char * param_1)
 * body: 00429291-004292a4
 */

undefined4 FUN_00429291(char *param_1)

{
  undefined4 uVar1;
  
  if (*param_1 == '\0') {
    uVar1 = *(undefined4 *)(param_1 + 0x16);
  }
  else {
    uVar1 = *(undefined4 *)(param_1 + 0xe);
  }
  return uVar1;
}


