
/* ==== FUN_00485efd @ 00485efd ==== 
 * signature: undefined4 __stdcall FUN_00485efd(void)
 * body: 00485efd-00485f25
 */

undefined4 FUN_00485efd(void)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_0044f9a6();
  piVar2 = (int *)FUN_00508130(iVar1);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x14))(piVar2,FUN_00485e62,0);
    (**(code **)(*piVar2 + 8))(piVar2);
  }
  return 0;
}


