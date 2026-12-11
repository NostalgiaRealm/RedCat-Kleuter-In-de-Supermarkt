
/* ==== FUN_004f53d2 @ 004f53d2 ==== 
 * signature: int __stdcall FUN_004f53d2(short param_1)
 * body: 004f53d2-004f53f6
 */

int FUN_004f53d2(short param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = FUN_00414a43(param_1);
  piVar1 = (int *)(iVar2 + 4);
  if (*piVar1 == 0) {
    iVar2 = FUN_004914c3();
    *piVar1 = iVar2;
  }
  return *piVar1;
}


