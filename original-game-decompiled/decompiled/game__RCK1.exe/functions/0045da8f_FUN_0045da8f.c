
/* ==== FUN_0045da8f @ 0045da8f ==== 
 * signature: undefined2 __stdcall FUN_0045da8f(short param_1, byte * param_2, int * param_3)
 * body: 0045da8f-0045db60
 */

undefined2 FUN_0045da8f(short param_1,byte *param_2,int *param_3)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int local_234 [70];
  int local_11c [70];
  
  FUN_004f6443('\x01');
  FUN_0045d784(param_1,local_234,local_11c);
  if (param_2 == (byte *)0x0) {
    if (param_3 != (int *)0x0) {
      piVar3 = local_11c;
      for (iVar2 = 0x46; iVar2 != 0; iVar2 = iVar2 + -1) {
        *piVar3 = *param_3;
        param_3 = param_3 + 1;
        piVar3 = piVar3 + 1;
      }
    }
  }
  else {
    FUN_004ba042(local_11c,param_2,2,param_1);
  }
  cVar1 = FUN_0045d736(param_1,(int *)(*(short *)(*(int *)*DAT_0052e5d8 + 8 + param_1 * 0x18) *
                                       0x168 + *DAT_0052b1c0 + -0x13a),local_11c);
  if (cVar1 != '\0') {
    piVar3 = local_11c;
    piVar4 = (int *)(*(short *)(*(int *)*DAT_0052e5d8 + 8 + param_1 * 0x18) * 0x168 + -0x13a +
                    *DAT_0052b1c0);
    for (iVar2 = 0x46; iVar2 != 0; iVar2 = iVar2 + -1) {
      *piVar4 = *piVar3;
      piVar3 = piVar3 + 1;
      piVar4 = piVar4 + 1;
    }
  }
  return DAT_00534868;
}


