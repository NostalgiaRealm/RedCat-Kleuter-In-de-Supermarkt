
/* ==== FUN_00404934 @ 00404934 ==== 
 * signature: undefined __stdcall FUN_00404934(int * param_1)
 * body: 00404934-0040498d
 */

void FUN_00404934(int *param_1)

{
  int iVar1;
  char cVar2;
  undefined1 local_24 [36];
  
  iVar1 = param_1[3];
  cVar2 = FUN_0040419a((int)local_24,iVar1,param_1);
  if (cVar2 != '\0') {
    if (*(char *)(DAT_0052e5d8 + 0xa08) == '\0') {
      *(char *)(DAT_0052e5d8 + 0xa08) = '\x01';
      FUN_0040467c((int)param_1,DAT_0052f752,iVar1);
      *(undefined1 *)(DAT_0052e5d8 + 0xa08) = 0;
    }
    FUN_004040f0((int)local_24);
  }
  return;
}


