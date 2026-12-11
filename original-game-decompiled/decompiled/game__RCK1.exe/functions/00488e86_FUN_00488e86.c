
/* ==== FUN_00488e86 @ 00488e86 ==== 
 * signature: undefined __stdcall FUN_00488e86(void)
 * body: 00488e86-00488ec3
 */

void FUN_00488e86(void)

{
  uint uVar1;
  undefined4 uVar2;
  int local_4;
  
  uVar1 = thunk_FUN_00459283();
  local_4 = 0x7fffffff - uVar1;
  uVar2 = FUN_00483f60(1,4,&local_4);
  if ((char)uVar2 != '\0') {
    FUN_004956e3(uVar1,local_4);
    FUN_00483e1a((int *)0x0);
  }
  return;
}


