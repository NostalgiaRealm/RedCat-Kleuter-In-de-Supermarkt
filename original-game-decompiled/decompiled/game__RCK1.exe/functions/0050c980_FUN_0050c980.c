
/* ==== FUN_0050c980 @ 0050c980 ==== 
 * signature: ushort * __cdecl FUN_0050c980(uint param_1, uint param_2, LPCVOID param_3)
 * body: 0050c980-0050c9f1
 */

ushort * __cdecl FUN_0050c980(uint param_1,uint param_2,LPCVOID param_3)

{
  ushort *puVar1;
  int iVar2;
  
  if (param_1 == 0) {
    param_1 = 1;
  }
  do {
    if (param_3 == (LPCVOID)0x0) {
      param_3 = DAT_0052ca14;
      if (DAT_0052ca14 == (LPCVOID)0x0) {
        param_3 = (LPCVOID)FUN_0050f6d0();
      }
      if (param_3 != (LPCVOID)0x0) goto LAB_0050c9ae;
    }
    else {
LAB_0050c9ae:
      puVar1 = FUN_0050d810(param_3,param_1,param_2);
      if (puVar1 != (ushort *)0x0) {
        return puVar1;
      }
    }
    if (DAT_0052c818 == (code *)0x0) {
      if (DAT_0052c81c == (code *)0x0) {
        return (ushort *)0x0;
      }
      (*DAT_0052c81c)();
    }
    else {
      iVar2 = (*DAT_0052c818)(param_1);
      if (iVar2 == 0) {
        return (ushort *)0x0;
      }
    }
  } while( true );
}


