
/* ==== FUN_0045d90f @ 0045d90f ==== 
 * signature: undefined2 __stdcall FUN_0045d90f(byte * param_1, int * param_2, char param_3)
 * body: 0045d90f-0045da8e
 */

undefined2 FUN_0045d90f(byte *param_1,int *param_2,char param_3)

{
  bool bVar1;
  char cVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int local_11c [70];
  
  bVar1 = true;
  if (*(short *)(*(short *)(*(int *)*DAT_0052e5d8 + 0x20) * 0x168 + -0x140 + *DAT_0052b1c0) < 0x4bb)
  {
    uVar3 = 0xffff;
  }
  else if ((param_3 == '\0') || (uVar4 = FUN_0045d858(), uVar3 = DAT_00534868, (char)uVar4 != '\0'))
  {
    FUN_004f6443('\x01');
    if (param_1 == (byte *)0x0) {
      if (param_2 == (int *)0x0) {
        piVar6 = (int *)(*(short *)(*(int *)*DAT_0052e5d8 + 0x20) * 0x168 + -0x13a + *DAT_0052b1c0);
        piVar7 = local_11c;
        for (iVar5 = 0x46; iVar5 != 0; iVar5 = iVar5 + -1) {
          *piVar7 = *piVar6;
          piVar6 = piVar6 + 1;
          piVar7 = piVar7 + 1;
        }
        bVar1 = 0 < *(short *)(DAT_0052e5d8 + 0x12);
      }
      else {
        piVar6 = local_11c;
        for (iVar5 = 0x46; iVar5 != 0; iVar5 = iVar5 + -1) {
          *piVar6 = *param_2;
          param_2 = param_2 + 1;
          piVar6 = piVar6 + 1;
        }
      }
    }
    else {
      FUN_004ba042(local_11c,param_1,2,1);
    }
    iVar5 = *(short *)(*(int *)*DAT_0052e5d8 + 0x20) * 0x168 + *DAT_0052b1c0;
    cVar2 = FUN_0045d70e((uint *)(iVar5 + -0x148),(int *)(iVar5 + -0x13a),local_11c);
    if (cVar2 != '\0') {
      piVar6 = local_11c;
      piVar7 = (int *)(*(short *)(*(int *)*DAT_0052e5d8 + 0x20) * 0x168 + -0x13a + *DAT_0052b1c0);
      for (iVar5 = 0x46; iVar5 != 0; iVar5 = iVar5 + -1) {
        *piVar7 = *piVar6;
        piVar6 = piVar6 + 1;
        piVar7 = piVar7 + 1;
      }
      FUN_004b4b59(DAT_0052e5d8);
    }
    if (bVar1) {
      FUN_0045a1ed();
    }
    FUN_0044e2c4();
    uVar3 = DAT_00534868;
  }
  return uVar3;
}


