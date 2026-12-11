
/* ==== FUN_00435ddb @ 00435ddb ==== 
 * signature: undefined __stdcall FUN_00435ddb(int * param_1, int * param_2)
 * body: 00435ddb-00435e3f
 */

void FUN_00435ddb(int *param_1,int *param_2)

{
  short sVar1;
  int iVar2;
  short sVar3;
  
  sVar3 = 0;
  if (param_2 != (int *)0x0) {
    sVar1 = FUN_00504e95((int *)&param_2);
    if (sVar1 == 0) {
      *(undefined2 *)(*param_2 + 4) = 0x8000;
      if (-1 < *(short *)(*param_2 + 6)) {
        do {
          iVar2 = (int)sVar3;
          sVar3 = sVar3 + 1;
          *(undefined2 *)(*param_2 + 8 + iVar2 * 8) = 0;
        } while (sVar3 <= *(short *)(*param_2 + 6));
      }
      FUN_00504cea(*(uint **)(*param_1 + 0x2a));
      *(int **)(*param_1 + 0x2a) = param_2;
    }
  }
  return;
}


