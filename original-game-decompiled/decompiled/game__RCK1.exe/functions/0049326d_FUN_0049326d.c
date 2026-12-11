
/* ==== FUN_0049326d @ 0049326d ==== 
 * signature: undefined __stdcall FUN_0049326d(undefined4 * param_1, byte * param_2)
 * body: 0049326d-00493315
 */

void FUN_0049326d(undefined4 *param_1,byte *param_2)

{
  char cVar1;
  int *piVar2;
  byte local_32c [264];
  int local_224 [70];
  byte local_10c;
  undefined1 auStack_10b [263];
  
  param_2[1] = 0;
  *param_2 = 0;
  piVar2 = (int *)FUN_00417896(*param_1);
  if (piVar2 != (int *)0x0) {
    cVar1 = FUN_0041532a(piVar2);
    if (cVar1 != '\0') {
      FUN_0041581b(piVar2,2,local_32c,0x106);
      FUN_0041581b(piVar2,3,&local_10c,0x106);
      auStack_10b[local_10c] = 0;
      FUN_004bc169(local_224,local_32c,2,0x104);
      FUN_004bb3bd(local_224,(int)&local_10c);
      FUN_004ba899(local_224,param_2,0x104);
    }
  }
  return;
}


