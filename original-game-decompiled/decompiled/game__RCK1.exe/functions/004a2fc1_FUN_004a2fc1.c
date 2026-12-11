
/* ==== FUN_004a2fc1 @ 004a2fc1 ==== 
 * signature: undefined __stdcall FUN_004a2fc1(void)
 * body: 004a2fc1-004a3025
 */

void FUN_004a2fc1(void)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  
  cVar1 = FUN_004a2fbb();
  if (cVar1 != '\0') {
    piVar2 = (int *)FUN_0042a43f();
    piVar3 = (int *)FUN_0042a43f();
    *(int *)**(undefined4 **)(*piVar2 + 6) =
         *(int *)**(undefined4 **)(**(int **)(*piVar3 + 0x16) + 0x2a) + 1;
    FUN_004a2f6a((int *)0x0,(int *)0x0);
    piVar2 = (int *)FUN_0042a43f();
    piVar3 = (int *)FUN_0042a43f();
    *(undefined4 *)**(undefined4 **)(*piVar2 + 6) =
         *(undefined4 *)**(undefined4 **)(**(int **)(*piVar3 + 0x16) + 0x2a);
    DAT_0052aa38 = 0;
  }
  return;
}


