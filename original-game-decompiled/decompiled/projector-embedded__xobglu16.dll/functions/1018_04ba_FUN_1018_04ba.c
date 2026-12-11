
/* ==== FUN_1018_04ba @ 1018:04ba ==== 
 * signature: undefined __cdecl16far FUN_1018_04ba(int param_1, float * param_2, byte * param_3)
 * body: 1018:04ba-1018:0503
 */

void __cdecl16far FUN_1018_04ba(int param_1,float *param_2,byte *param_3)

{
  undefined2 *puVar1;
  double *pdVar2;
  float *pfVar3;
  undefined2 uVar4;
  
  if (param_1 == 0) {
    pdVar2 = (double *)FUN_1018_0f1c(param_3);
    *param_2 = (float)*pdVar2;
  }
  else {
    puVar1 = (undefined2 *)FUN_1018_0f1c(param_3);
    uVar4 = (undefined2)((ulong)param_2 >> 0x10);
    pfVar3 = (float *)param_2;
    *(undefined2 *)param_2 = *puVar1;
    *(undefined2 *)((int)pfVar3 + 2) = puVar1[1];
    *(undefined2 *)(pfVar3 + 1) = puVar1[2];
    *(undefined2 *)((int)pfVar3 + 6) = puVar1[3];
  }
  return;
}


