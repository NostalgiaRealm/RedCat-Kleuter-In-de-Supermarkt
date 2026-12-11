
/* ==== FUN_004ee56b @ 004ee56b ==== 
 * signature: undefined __stdcall FUN_004ee56b(short param_1, int * param_2)
 * body: 004ee56b-004ee5a8
 */

void FUN_004ee56b(short param_1,int *param_2)

{
  short sVar1;
  int iVar2;
  short *psVar3;
  
  iVar2 = 0;
  sVar1 = *(short *)(*param_2 + 0x5e);
  if (0 < sVar1) {
    psVar3 = (short *)(*param_2 + 0x60);
    do {
      if ((*psVar3 <= param_1) && (param_1 < psVar3[1])) {
        return;
      }
      psVar3 = psVar3 + 1;
      iVar2 = iVar2 + 1;
    } while (iVar2 < sVar1);
  }
  FUN_004ee53a(param_2);
  return;
}


