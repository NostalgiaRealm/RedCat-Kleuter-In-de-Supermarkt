
/* ==== thunk_FUN_1000_2f90 @ 1000:2e7a ==== 
 * signature: undefined thunk_FUN_1000_2f90(void)
 * body: 1000:2e7a-1000:2e7c
 * thunk to: FUN_1000_2f90
 */

undefined4 thunk_FUN_1000_2f90(void)

{
  uint *puVar1;
  uint uVar2;
  undefined2 *puVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  int *piVar7;
  int unaff_BP;
  undefined2 unaff_SS;
  long lVar8;
  
  *(undefined2 *)(unaff_BP + -0xa6) = 0;
  *(undefined2 *)(unaff_BP + -0xa4) = 0;
  while( true ) {
    if ((*(int *)(unaff_BP + 0x16) <= *(int *)(unaff_BP + -0xa4)) &&
       ((*(int *)(unaff_BP + 0x16) < *(int *)(unaff_BP + -0xa4) ||
        (*(uint *)(unaff_BP + 0x14) <= *(uint *)(unaff_BP + -0xa6))))) break;
    lVar8 = FUN_1018_012c(*(uint *)(unaff_BP + -0xa6),*(int *)(unaff_BP + -0xa4),6,0);
    if (*(int *)(*(int *)(unaff_BP + -0xb2) + (int)lVar8) == 10) {
      iVar4 = FUN_1018_015e();
      FUN_1000_0370(*(int *)(unaff_BP + iVar4 + -0x50));
    }
    else {
      lVar8 = FUN_1018_012c(*(uint *)(unaff_BP + -0xa6),*(int *)(unaff_BP + -0xa4),6,0);
      if ((((*(int *)(*(int *)(unaff_BP + -0xb2) + (int)lVar8) == 1) ||
           (lVar8 = FUN_1018_012c(*(uint *)(unaff_BP + -0xa6),*(int *)(unaff_BP + -0xa4),6,0),
           *(int *)(*(int *)(unaff_BP + -0xb2) + (int)lVar8) == 3)) ||
          (lVar8 = FUN_1018_012c(*(uint *)(unaff_BP + -0xa6),*(int *)(unaff_BP + -0xa4),6,0),
          *(int *)(*(int *)(unaff_BP + -0xb2) + (int)lVar8) == 5)) ||
         (lVar8 = FUN_1018_012c(*(uint *)(unaff_BP + -0xa6),*(int *)(unaff_BP + -0xa4),6,0),
         *(int *)(*(int *)(unaff_BP + -0xb2) + (int)lVar8) == 9)) {
        iVar4 = FUN_1018_015e();
        piVar7 = (int *)(unaff_BP + -0x52 + iVar4);
        if ((*piVar7 != 0) || (piVar7[1] != 0)) {
          lVar8 = FUN_1018_012c(*(uint *)(unaff_BP + -0xa6),*(int *)(unaff_BP + -0xa4),6,0);
          if (*(int *)(*(int *)(unaff_BP + -0xb2) + (int)lVar8) == 9) {
            iVar4 = FUN_1018_015e();
            piVar7 = (int *)(unaff_BP + -0x52 + iVar4);
            iVar4 = piVar7[1];
            puVar3 = (undefined2 *)*piVar7;
            uVar6 = puVar3[1];
            *(undefined2 *)(unaff_BP + -0xbe) = *puVar3;
            *(undefined2 *)(unaff_BP + -0xbc) = uVar6;
            *(double *)(unaff_BP + -0xba) = (double)*(longdouble *)*(undefined4 *)(unaff_BP + -0xbe)
            ;
            lVar8 = FUN_1018_012c(*(uint *)(unaff_BP + -0xa6),*(int *)(unaff_BP + -0xa4),6,0);
            iVar4 = *(int *)(unaff_BP + -0xb2) + (int)lVar8;
            XMEM_SETSIZE16(8,0,(undefined2 *)*(undefined2 *)(iVar4 + 2),*(undefined2 *)(iVar4 + 4));
            iVar4 = FUN_1018_015e();
            piVar7 = (int *)(unaff_BP + -0x52 + iVar4);
            iVar4 = piVar7[1];
            puVar3 = (undefined2 *)*piVar7;
            uVar6 = puVar3[1];
            *(undefined2 *)(unaff_BP + -0xc2) = *puVar3;
            *(undefined2 *)(unaff_BP + -0xc0) = uVar6;
            *(undefined8 *)*(undefined4 *)(unaff_BP + -0xc2) = *(undefined8 *)(unaff_BP + -0xba);
          }
          iVar4 = FUN_1018_015e();
          FUN_1000_0764((undefined2 *)*(undefined2 *)(unaff_BP + -0x52 + iVar4));
        }
      }
    }
    puVar1 = (uint *)(unaff_BP + -0xa6);
    uVar2 = *puVar1;
    *puVar1 = *puVar1 + 1;
    *(int *)(unaff_BP + -0xa4) = *(int *)(unaff_BP + -0xa4) + (uint)(0xfffe < uVar2);
  }
  *(int *)(unaff_BP + -0xb2) = *(int *)(unaff_BP + -0xb2) + -6;
  if (((*(int *)*(undefined4 *)(unaff_BP + -0xb2) == 1) ||
      (*(int *)*(undefined4 *)(unaff_BP + -0xb2) == 3)) ||
     ((*(int *)*(undefined4 *)(unaff_BP + -0xb2) == 5 ||
      (*(int *)*(undefined4 *)(unaff_BP + -0xb2) == 9)))) {
    FUN_1000_0000();
    if (*(int *)*(undefined4 *)(unaff_BP + -0xb2) == 9) {
      uVar6 = ((undefined2 *)*(int *)(unaff_BP + -8))[1];
      *(undefined2 *)(unaff_BP + -0xc2) = *(undefined2 *)*(int *)(unaff_BP + -8);
      *(undefined2 *)(unaff_BP + -0xc0) = uVar6;
      *(double *)(unaff_BP + -0xbe) = (double)*(longdouble *)*(undefined4 *)(unaff_BP + -0xc2);
      XMEM_SETSIZE16(8,0,(undefined2 *)*(undefined2 *)(unaff_BP + -8),*(undefined2 *)(unaff_BP + -6)
                    );
      uVar6 = ((undefined2 *)*(int *)(unaff_BP + -8))[1];
      *(undefined2 *)(unaff_BP + -0xc6) = *(undefined2 *)*(int *)(unaff_BP + -8);
      *(undefined2 *)(unaff_BP + -0xc4) = uVar6;
      *(undefined8 *)*(undefined4 *)(unaff_BP + -0xc6) = *(undefined8 *)(unaff_BP + -0xbe);
    }
    uVar6 = *(undefined2 *)(unaff_BP + -6);
    uVar5 = FUN_1000_08f6(*(int *)(unaff_BP + -8));
    *(undefined2 *)(unaff_BP + -0xb6) = uVar5;
    *(undefined2 *)(unaff_BP + -0xb4) = uVar6;
    FUN_1000_0764((undefined2 *)*(undefined2 *)(unaff_BP + -8));
    uVar6 = *(undefined2 *)(unaff_BP + -0xb4);
    *(undefined2 *)(unaff_BP + -8) = *(undefined2 *)(unaff_BP + -0xb6);
    *(undefined2 *)(unaff_BP + -6) = uVar6;
  }
  else {
    FUN_1000_0000();
  }
  FUN_1000_0370(*(int *)(unaff_BP + -0xe));
  FUN_1000_0764((undefined2 *)*(undefined2 *)(unaff_BP + -0xae));
  FUN_1000_0000();
  return CONCAT22(*(undefined2 *)(unaff_BP + -6),*(undefined2 *)(unaff_BP + -8));
}


