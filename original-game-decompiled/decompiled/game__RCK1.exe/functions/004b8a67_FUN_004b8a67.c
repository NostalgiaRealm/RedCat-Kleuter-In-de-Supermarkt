
/* ==== FUN_004b8a67 @ 004b8a67 ==== 
 * signature: HACCEL __stdcall FUN_004b8a67(HACCEL param_1, undefined2 param_2, undefined2 param_3)
 * body: 004b8a67-004b8ad5
 */

HACCEL FUN_004b8a67(HACCEL param_1,undefined2 param_2,undefined2 param_3)

{
  int cAccelEntries;
  int iVar1;
  
  cAccelEntries = FUN_004b8a51(param_1);
  FUN_00510f20();
  if (&stack0x00000000 != (undefined1 *)0x14) {
    if (cAccelEntries != 0) {
      CopyAcceleratorTableA(param_1,(LPACCEL)&stack0xffffffec,cAccelEntries);
    }
    iVar1 = cAccelEntries * 6;
    *(undefined2 *)(&stack0xfffffff0 + iVar1) = param_3;
    *(undefined2 *)(&stack0xffffffee + iVar1) = param_2;
    (&stack0xffffffec)[iVar1] = 0xb;
    param_1 = CreateAcceleratorTableA((LPACCEL)&stack0xffffffec,cAccelEntries + 1);
  }
  return param_1;
}


