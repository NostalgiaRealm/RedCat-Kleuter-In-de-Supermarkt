
/* ==== FUN_00429dcd @ 00429dcd ==== 
 * signature: undefined4 * __stdcall FUN_00429dcd(undefined4 * param_1, short param_2, int param_3)
 * body: 00429dcd-0042a0a0
 */

undefined4 * FUN_00429dcd(undefined4 *param_1,short param_2,int param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  short sVar3;
  uint uVar4;
  short *psVar5;
  short *psVar6;
  short sVar7;
  undefined1 uVar9;
  short sVar8;
  short sVar10;
  short sVar11;
  short sVar12;
  short sVar13;
  short local_2;
  
  uVar4 = param_2 * 8 + 8;
  if (param_1 == (undefined4 *)0x0) {
    param_1 = FUN_004a8bb7(uVar4);
  }
  else {
    uVar4 = FUN_004a8dfd(param_1,uVar4);
    if ((char)uVar4 == '\0') {
      return param_1;
    }
  }
  if (param_1 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)*param_1;
    *(undefined2 *)(puVar1 + 1) = 0;
    *(short *)((int)puVar1 + 6) = param_2 + -1;
    psVar5 = (short *)(puVar1 + 2);
    if (param_2 == 2) {
      *puVar1 = 1;
      *psVar5 = 0;
      *(undefined2 *)((int)puVar1 + 0xe) = 0xffff;
      *(undefined2 *)(puVar1 + 3) = 0xffff;
      *(undefined2 *)((int)puVar1 + 10) = 0xffff;
      *(undefined2 *)(puVar1 + 4) = 1;
      *(undefined2 *)((int)puVar1 + 0x16) = 0;
      *(undefined2 *)(puVar1 + 5) = 0;
      *(undefined2 *)((int)puVar1 + 0x12) = 0;
    }
    else if (param_2 == 0x10) {
      if (param_3 == 0) {
        sVar3 = 0;
        *puVar1 = 4;
        do {
          *psVar5 = sVar3;
          uVar2 = (&DAT_005241e8)[sVar3];
          sVar3 = sVar3 + 1;
          uVar9 = (undefined1)((uint)uVar2 >> 0x10);
          psVar5[1] = CONCAT11(uVar9,uVar9);
          psVar5[2] = (short)CONCAT31((int3)((uint)uVar2 >> 8),(char)((uint)uVar2 >> 8));
          psVar5[3] = CONCAT11((char)uVar2,(char)uVar2);
          psVar5 = psVar5 + 4;
        } while (sVar3 < 0x10);
      }
      else {
        sVar3 = 0;
        *puVar1 = 0x14;
        sVar7 = -1;
        do {
          *psVar5 = sVar3;
          sVar3 = sVar3 + 1;
          psVar5[3] = sVar7;
          psVar5[2] = sVar7;
          psVar5[1] = sVar7;
          sVar7 = sVar7 + -0x1111;
          psVar5 = psVar5 + 4;
        } while (sVar3 < 0x10);
      }
    }
    else if (param_2 == 0x100) {
      if (param_3 == 0) {
        sVar3 = 0;
        *puVar1 = 8;
        sVar8 = 5;
        sVar7 = -1;
        do {
          sVar12 = 5;
          sVar10 = -1;
          do {
            local_2 = 5;
            sVar11 = -1;
            do {
              sVar13 = sVar3;
              psVar6 = psVar5;
              *psVar6 = sVar13;
              psVar5 = psVar6 + 4;
              sVar3 = sVar13 + 1;
              psVar6[1] = sVar7;
              psVar6[2] = sVar10;
              psVar6[3] = sVar11;
              sVar11 = sVar11 + -0x3333;
              local_2 = local_2 + -1;
            } while (-1 < local_2);
            sVar10 = sVar10 + -0x3333;
            sVar12 = sVar12 + -1;
          } while (-1 < sVar12);
          sVar7 = sVar7 + -0x3333;
          sVar8 = sVar8 + -1;
        } while (-1 < sVar8);
        sVar3 = 0xf;
        sVar7 = -1;
        do {
          psVar5 = psVar6;
          if (sVar3 % 3 != 0) {
            *psVar6 = sVar13;
            psVar5 = psVar6 + 4;
            sVar13 = sVar13 + 1;
            psVar6[1] = sVar7;
            psVar6[2] = 0;
            psVar6[3] = 0;
          }
          sVar7 = sVar7 + -0x1111;
          sVar3 = sVar3 + -1;
          psVar6 = psVar5;
        } while (-1 < sVar3);
        sVar3 = 0xf;
        sVar7 = -1;
        do {
          psVar6 = psVar5;
          if (sVar3 % 3 != 0) {
            *psVar5 = sVar13;
            psVar6 = psVar5 + 4;
            psVar5[1] = 0;
            sVar13 = sVar13 + 1;
            psVar5[2] = sVar7;
            psVar5[3] = 0;
          }
          sVar7 = sVar7 + -0x1111;
          sVar3 = sVar3 + -1;
          psVar5 = psVar6;
        } while (-1 < sVar3);
        sVar7 = 0xf;
        sVar3 = -1;
        do {
          psVar5 = psVar6;
          if (sVar7 % 3 != 0) {
            *psVar6 = sVar13;
            psVar5 = psVar6 + 4;
            psVar6[1] = 0;
            psVar6[2] = 0;
            sVar13 = sVar13 + 1;
            psVar6[3] = sVar3;
          }
          sVar3 = sVar3 + -0x1111;
          sVar7 = sVar7 + -1;
          psVar6 = psVar5;
        } while (-1 < sVar7);
        sVar7 = 0xf;
        sVar3 = -1;
        do {
          psVar6 = psVar5;
          if (sVar7 % 3 != 0) {
            *psVar5 = sVar13;
            psVar6 = psVar5 + 4;
            sVar13 = sVar13 + 1;
            psVar5[3] = sVar3;
            psVar5[2] = sVar3;
            psVar5[1] = sVar3;
          }
          sVar3 = sVar3 + -0x1111;
          sVar7 = sVar7 + -1;
          psVar5 = psVar6;
        } while (-1 < sVar7);
        *psVar6 = sVar13;
        psVar6[3] = 0;
        psVar6[2] = 0;
        psVar6[1] = 0;
      }
      else {
        sVar3 = 0;
        *puVar1 = 0x28;
        sVar7 = -1;
        do {
          *psVar5 = sVar3;
          sVar3 = sVar3 + 1;
          psVar5[3] = sVar7;
          psVar5[2] = sVar7;
          psVar5[1] = sVar7;
          sVar7 = sVar7 + -0x101;
          psVar5 = psVar5 + 4;
        } while (sVar3 < 0x100);
      }
    }
  }
  return param_1;
}


