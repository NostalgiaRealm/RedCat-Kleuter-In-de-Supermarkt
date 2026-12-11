
/* ==== FUN_004eb28d @ 004eb28d ==== 
 * signature: undefined4 __stdcall FUN_004eb28d(void)
 * body: 004eb28d-004eba02
 */

undefined4 FUN_004eb28d(void)

{
  undefined1 uVar1;
  ushort uVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined2 uVar10;
  undefined4 *puVar11;
  undefined1 *puVar12;
  int unaff_EBP;
  uint uVar13;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_00512b2c();
  piVar3 = *(int **)(unaff_EBP + 8);
  *(undefined4 *)(unaff_EBP + -0x1c) = 0;
  (**(code **)(*piVar3 + 4))(piVar3);
  *(int **)(unaff_EBP + -0x18) = piVar3;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined1 *)(unaff_EBP + -0x14) = 1;
  iVar7 = (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x14))
                    (*(undefined4 *)(unaff_EBP + -0x18),unaff_EBP + -0xe,2,unaff_EBP + -0x20);
  if (iVar7 == 0) {
    iVar7 = (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x14))
                      (*(undefined4 *)(unaff_EBP + -0x18),unaff_EBP + -0xe,2,unaff_EBP + -0x20);
    if (iVar7 == 0) {
      uVar10 = *(undefined2 *)(unaff_EBP + -0xe);
      if (*(char *)(unaff_EBP + -0x14) != '\0') {
        uVar10 = CONCAT11((char)uVar10,*(undefined1 *)(unaff_EBP + -0xd));
      }
      *(undefined2 *)(unaff_EBP + -0xe) = uVar10;
      *(undefined2 *)(unaff_EBP + -0xe) = *(undefined2 *)(unaff_EBP + -0xe);
    }
    if (iVar7 == 0) {
      iVar7 = 1;
      if (0 < *(short *)(unaff_EBP + -0xe)) {
        do {
          iVar8 = (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x14))
                            (*(undefined4 *)(unaff_EBP + -0x18),unaff_EBP + -0x1e,2,
                             unaff_EBP + -0x6c);
          if (iVar8 != 0) {
            *(int *)(unaff_EBP + -0x1c) = iVar8;
            goto LAB_004eb9e1;
          }
          iVar8 = (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x14))
                            (*(undefined4 *)(unaff_EBP + -0x18),unaff_EBP + -0x74,4,
                             unaff_EBP + -0x70);
          if (iVar8 != 0) {
            *(int *)(unaff_EBP + -0x1c) = iVar8;
            goto LAB_004eb9e1;
          }
          iVar7 = iVar7 + 1;
        } while (iVar7 <= *(short *)(unaff_EBP + -0xe));
      }
      iVar7 = (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x14))
                        (*(undefined4 *)(unaff_EBP + -0x18),unaff_EBP + -0xe,2,unaff_EBP + -0x20);
      if (iVar7 == 0) {
        uVar10 = *(undefined2 *)(unaff_EBP + -0xe);
        if (*(char *)(unaff_EBP + -0x14) != '\0') {
          uVar10 = CONCAT11((char)uVar10,*(undefined1 *)(unaff_EBP + -0xd));
        }
        *(undefined2 *)(unaff_EBP + -0xe) = uVar10;
        *(undefined2 *)(unaff_EBP + -0xe) = *(undefined2 *)(unaff_EBP + -0xe);
      }
      if (iVar7 == 0) {
        iVar7 = 1;
        if (0 < *(short *)(unaff_EBP + -0xe)) {
          do {
            iVar8 = (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x14))
                              (*(undefined4 *)(unaff_EBP + -0x18),unaff_EBP + -0x1e,2,
                               unaff_EBP + -0x70);
            if (iVar8 != 0) {
              *(int *)(unaff_EBP + -0x1c) = iVar8;
              goto LAB_004eb9e1;
            }
            iVar8 = (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x14))
                              (*(undefined4 *)(unaff_EBP + -0x18),unaff_EBP + -0x6a,2,
                               unaff_EBP + -0x74);
            if (iVar8 != 0) {
              *(int *)(unaff_EBP + -0x1c) = iVar8;
              goto LAB_004eb9e1;
            }
            iVar8 = (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x14))
                              (*(undefined4 *)(unaff_EBP + -0x18),unaff_EBP + -0x88,4,
                               unaff_EBP + -0x84);
            if (iVar8 != 0) {
              *(int *)(unaff_EBP + -0x1c) = iVar8;
              goto LAB_004eb9e1;
            }
            iVar7 = iVar7 + 1;
          } while (iVar7 <= *(short *)(unaff_EBP + -0xe));
        }
        iVar7 = (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x14))
                          (*(undefined4 *)(unaff_EBP + -0x18),unaff_EBP + -0x20,4,unaff_EBP + -0x10)
        ;
        if (iVar7 == 0) {
          iVar7 = (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x14))
                            (*(undefined4 *)(unaff_EBP + -0x18),unaff_EBP + -0x10,4,
                             unaff_EBP + -0x20);
          if (iVar7 == 0) {
            if (*(char *)(unaff_EBP + -0x14) == '\0') {
              *(undefined4 *)(unaff_EBP + -100) = *(undefined4 *)(unaff_EBP + -0x10);
            }
            else {
              *(uint *)(unaff_EBP + -100) =
                   (*(uint *)(unaff_EBP + -0x10) & 0xff00 | *(int *)(unaff_EBP + -0x10) << 0x10) <<
                   8 | (*(uint *)(unaff_EBP + -0x10) & 0xff0000 |
                       *(uint *)(unaff_EBP + -0x10) >> 0x10) >> 8;
            }
            iVar7 = (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x14))
                              (*(undefined4 *)(unaff_EBP + -0x18),unaff_EBP + -0x10,4,
                               unaff_EBP + -0x20);
            if (iVar7 == 0) {
              if (*(char *)(unaff_EBP + -0x14) == '\0') {
                *(undefined4 *)(unaff_EBP + -0x10) = *(undefined4 *)(unaff_EBP + -0x10);
              }
              else {
                *(uint *)(unaff_EBP + -0x10) =
                     (*(uint *)(unaff_EBP + -0x10) & 0xff0000 | *(uint *)(unaff_EBP + -0x10) >> 0x10
                     ) >> 8 | (*(uint *)(unaff_EBP + -0x10) & 0xff00 |
                              *(int *)(unaff_EBP + -0x10) << 0x10) << 8;
              }
              *(undefined4 *)(unaff_EBP + -0x60) = *(undefined4 *)(unaff_EBP + -0x10);
            }
            if (iVar7 == 0) {
              iVar7 = (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x14))
                                (*(undefined4 *)(unaff_EBP + -0x18),unaff_EBP + -0x10,4,
                                 unaff_EBP + -0x20);
              if (iVar7 == 0) {
                if (*(char *)(unaff_EBP + -0x14) == '\0') {
                  *(undefined4 *)(unaff_EBP + -0x5c) = *(undefined4 *)(unaff_EBP + -0x10);
                }
                else {
                  *(uint *)(unaff_EBP + -0x5c) =
                       (*(uint *)(unaff_EBP + -0x10) & 0xff00 | *(int *)(unaff_EBP + -0x10) << 0x10)
                       << 8 | (*(uint *)(unaff_EBP + -0x10) & 0xff0000 |
                              *(uint *)(unaff_EBP + -0x10) >> 0x10) >> 8;
                }
                iVar7 = (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x14))
                                  (*(undefined4 *)(unaff_EBP + -0x18),unaff_EBP + -0x10,4,
                                   unaff_EBP + -0x20);
                if (iVar7 == 0) {
                  if (*(char *)(unaff_EBP + -0x14) == '\0') {
                    *(undefined4 *)(unaff_EBP + -0x58) = *(undefined4 *)(unaff_EBP + -0x10);
                  }
                  else {
                    *(uint *)(unaff_EBP + -0x58) =
                         (*(uint *)(unaff_EBP + -0x10) & 0xff00 |
                         *(int *)(unaff_EBP + -0x10) << 0x10) << 8 |
                         (*(uint *)(unaff_EBP + -0x10) & 0xff0000 |
                         *(uint *)(unaff_EBP + -0x10) >> 0x10) >> 8;
                  }
                  iVar7 = (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x14))
                                    (*(undefined4 *)(unaff_EBP + -0x18),unaff_EBP + -0x54,1,
                                     unaff_EBP + -0x10);
                  if (iVar7 == 0) {
                    iVar7 = (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x14))
                                      (*(undefined4 *)(unaff_EBP + -0x18),unaff_EBP + -0x53,1,
                                       unaff_EBP + -0x10);
                    if (iVar7 == 0) {
                      *(uint *)(unaff_EBP + -0x60) = *(uint *)(unaff_EBP + -0x60) >> 0x10;
                      if (*(char *)(unaff_EBP + -0x54) == '\0') {
                        iVar7 = (**(code **)(*piVar3 + 0x20))(piVar3,unaff_EBP + -0x24);
                        if (iVar7 != 0) {
                          *(int *)(unaff_EBP + -0x1c) = iVar7;
                          goto LAB_004eb9e1;
                        }
                        puVar11 = *(undefined4 **)(unaff_EBP + 0xc);
                        uVar6 = *(undefined4 *)(unaff_EBP + -100);
                        *puVar11 = *(undefined4 *)(unaff_EBP + -0x24);
                        puVar11[1] = uVar6;
                        puVar11[0x12] = 1;
                        puVar11[0x13] = 1;
                        puVar11[0x11] = 8;
                        puVar11[0x14] = 1;
                        puVar11[2] = 0;
                        puVar11[3] = 0;
                        uVar4 = *(undefined4 *)(unaff_EBP + -0x5c);
                        puVar11[8] = uVar6;
                        puVar11[4] = uVar4;
                        puVar11[5] = uVar4;
                        uVar4 = *(undefined4 *)(unaff_EBP + -0x58);
                        puVar11[9] = uVar6;
                        puVar11[6] = uVar4;
                        puVar11[7] = uVar4;
                        puVar11[10] = uVar6;
                        iVar7 = *(int *)(unaff_EBP + -0x60);
                        puVar11[0xb] = iVar7;
                      }
                      else {
                        if (*(char *)(unaff_EBP + -0x54) != -1) {
                          *(undefined4 *)(unaff_EBP + -0x1c) = 0x80040001;
                          goto LAB_004eb9e1;
                        }
                        iVar7 = (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x14))
                                          (*(undefined4 *)(unaff_EBP + -0x18),unaff_EBP + -0x10,4,
                                           unaff_EBP + -0x20);
                        if (iVar7 != 0) {
                          *(int *)(unaff_EBP + -0x1c) = iVar7;
                          goto LAB_004eb9e1;
                        }
                        if (*(char *)(unaff_EBP + -0x14) == '\0') {
                          *(undefined4 *)(unaff_EBP + -0x52) = *(undefined4 *)(unaff_EBP + -0x10);
                        }
                        else {
                          *(uint *)(unaff_EBP + -0x52) =
                               (*(uint *)(unaff_EBP + -0x10) & 0xff00 |
                               *(int *)(unaff_EBP + -0x10) << 0x10) << 8 |
                               (*(uint *)(unaff_EBP + -0x10) & 0xff0000 |
                               *(uint *)(unaff_EBP + -0x10) >> 0x10) >> 8;
                        }
                        iVar7 = (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x14))
                                          (*(undefined4 *)(unaff_EBP + -0x18),unaff_EBP + -0x80,10,
                                           unaff_EBP + -0x20);
                        if (iVar7 != 0) {
                          *(int *)(unaff_EBP + -0x1c) = iVar7;
                          goto LAB_004eb9e1;
                        }
                        if (*(char *)(unaff_EBP + -0x14) != '\0') {
                          uVar13 = 0;
                          do {
                            uVar1 = *(undefined1 *)(unaff_EBP + -0x80 + uVar13);
                            puVar12 = (undefined1 *)((unaff_EBP + -0x77) - uVar13);
                            uVar13 = uVar13 + 1;
                            *(undefined1 *)(unaff_EBP + -0x81 + uVar13) = *puVar12;
                            *puVar12 = uVar1;
                          } while (uVar13 < 5);
                        }
                        iVar7 = (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x14))
                                          (*(undefined4 *)(unaff_EBP + -0x18),unaff_EBP + -0x20,4,
                                           unaff_EBP + -0x10);
                        if (iVar7 != 0) {
                          *(int *)(unaff_EBP + -0x1c) = iVar7;
                          goto LAB_004eb9e1;
                        }
                        iVar7 = (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x14))
                                          (*(undefined4 *)(unaff_EBP + -0x18),unaff_EBP + -0x20,4,
                                           unaff_EBP + -0x10);
                        if (iVar7 != 0) {
                          *(int *)(unaff_EBP + -0x1c) = iVar7;
                          goto LAB_004eb9e1;
                        }
                        iVar7 = (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x14))
                                          (*(undefined4 *)(unaff_EBP + -0x18),unaff_EBP + -0x20,4,
                                           unaff_EBP + -0x10);
                        if (iVar7 != 0) {
                          *(int *)(unaff_EBP + -0x1c) = iVar7;
                          goto LAB_004eb9e1;
                        }
                        iVar7 = (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x14))
                                          (*(undefined4 *)(unaff_EBP + -0x18),unaff_EBP + -0xe,2,
                                           unaff_EBP + -0x20);
                        if (iVar7 != 0) {
                          *(int *)(unaff_EBP + -0x1c) = iVar7;
                          goto LAB_004eb9e1;
                        }
                        uVar10 = *(undefined2 *)(unaff_EBP + -0xe);
                        if (*(char *)(unaff_EBP + -0x14) != '\0') {
                          uVar10 = CONCAT11((char)uVar10,*(undefined1 *)(unaff_EBP + -0xd));
                        }
                        *(undefined2 *)(unaff_EBP + -0x38) = uVar10;
                        iVar7 = (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x14))
                                          (*(undefined4 *)(unaff_EBP + -0x18),unaff_EBP + -0xe,2,
                                           unaff_EBP + -0x20);
                        if (iVar7 != 0) {
                          *(int *)(unaff_EBP + -0x1c) = iVar7;
                          goto LAB_004eb9e1;
                        }
                        uVar10 = *(undefined2 *)(unaff_EBP + -0xe);
                        if (*(char *)(unaff_EBP + -0x14) != '\0') {
                          uVar10 = CONCAT11((char)uVar10,*(undefined1 *)(unaff_EBP + -0xd));
                        }
                        *(undefined2 *)(unaff_EBP + -0x36) = uVar10;
                        iVar7 = (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x14))
                                          (*(undefined4 *)(unaff_EBP + -0x18),unaff_EBP + -0x10,4,
                                           unaff_EBP + -0x20);
                        if (iVar7 != 0) {
                          *(int *)(unaff_EBP + -0x1c) = iVar7;
                          goto LAB_004eb9e1;
                        }
                        if (*(char *)(unaff_EBP + -0x14) == '\0') {
                          *(undefined4 *)(unaff_EBP + -0x34) = *(undefined4 *)(unaff_EBP + -0x10);
                        }
                        else {
                          *(uint *)(unaff_EBP + -0x34) =
                               (*(uint *)(unaff_EBP + -0x10) & 0xff00 |
                               *(int *)(unaff_EBP + -0x10) << 0x10) << 8 |
                               (*(uint *)(unaff_EBP + -0x10) & 0xff0000 |
                               *(uint *)(unaff_EBP + -0x10) >> 0x10) >> 8;
                        }
                        iVar7 = (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x14))
                                          (*(undefined4 *)(unaff_EBP + -0x18),unaff_EBP + -0x10,4,
                                           unaff_EBP + -0x20);
                        if (iVar7 != 0) {
                          *(int *)(unaff_EBP + -0x1c) = iVar7;
                          goto LAB_004eb9e1;
                        }
                        if (*(char *)(unaff_EBP + -0x14) == '\0') {
                          *(undefined4 *)(unaff_EBP + -0x30) = *(undefined4 *)(unaff_EBP + -0x10);
                        }
                        else {
                          *(uint *)(unaff_EBP + -0x30) =
                               (*(uint *)(unaff_EBP + -0x10) & 0xff00 |
                               *(int *)(unaff_EBP + -0x10) << 0x10) << 8 |
                               (*(uint *)(unaff_EBP + -0x10) & 0xff0000 |
                               *(uint *)(unaff_EBP + -0x10) >> 0x10) >> 8;
                        }
                        iVar7 = (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x14))
                                          (*(undefined4 *)(unaff_EBP + -0x18),unaff_EBP + -0x10,4,
                                           unaff_EBP + -0x20);
                        if (iVar7 != 0) {
                          *(int *)(unaff_EBP + -0x1c) = iVar7;
                          goto LAB_004eb9e1;
                        }
                        if (*(char *)(unaff_EBP + -0x14) == '\0') {
                          *(undefined4 *)(unaff_EBP + -0x2c) = *(undefined4 *)(unaff_EBP + -0x10);
                        }
                        else {
                          *(uint *)(unaff_EBP + -0x2c) =
                               (*(uint *)(unaff_EBP + -0x10) & 0xff00 |
                               *(int *)(unaff_EBP + -0x10) << 0x10) << 8 |
                               (*(uint *)(unaff_EBP + -0x10) & 0xff0000 |
                               *(uint *)(unaff_EBP + -0x10) >> 0x10) >> 8;
                        }
                        iVar7 = (**(code **)(*piVar3 + 0x20))(piVar3,unaff_EBP + -0x24);
                        if (iVar7 != 0) {
                          *(int *)(unaff_EBP + -0x1c) = iVar7;
                          goto LAB_004eb9e1;
                        }
                        puVar11 = *(undefined4 **)(unaff_EBP + 0xc);
                        *puVar11 = *(undefined4 *)(unaff_EBP + -0x24);
                        uVar2 = *(ushort *)(unaff_EBP + -0x38);
                        puVar11[0x11] = (uint)uVar2;
                        iVar7 = *(int *)(unaff_EBP + -100);
                        iVar9 = (int)(uVar2 + 7) >> 3;
                        iVar8 = *(int *)(unaff_EBP + -0x52);
                        puVar11[0x12] = iVar9;
                        puVar11[0x13] = iVar7;
                        iVar9 = iVar9 * iVar7;
                        puVar11[0x14] = iVar9;
                        puVar11[2] = 0;
                        puVar11[3] = 0;
                        iVar7 = *(int *)(unaff_EBP + -0x5c);
                        puVar11[1] = iVar9 * iVar8;
                        puVar11[4] = iVar9 * iVar7;
                        puVar11[5] = iVar7;
                        iVar5 = *(int *)(unaff_EBP + -0x58);
                        puVar11[7] = iVar5;
                        puVar11[8] = iVar9 * iVar8;
                        puVar11[9] = iVar8;
                        puVar11[10] = iVar8;
                        iVar7 = *(int *)(unaff_EBP + -0x60);
                        puVar11[6] = iVar9 * iVar5;
                        puVar11[0xb] = iVar7;
                        iVar7 = iVar7 * iVar9;
                      }
                      puVar11[0xc] = iVar7;
                      puVar11[0xd] = 0;
                      puVar11[0xe] = 0;
                      puVar11[0xf] = 0;
                      puVar11[0x10] = 0;
                      puVar11[0x15] = 0x6a528ef2;
                      puVar11[0x16] = 0x11d00810;
                      puVar11[0x17] = 0x5008ab2;
                      puVar11[0x18] = 0x1058e802;
                    }
                    else {
                      *(int *)(unaff_EBP + -0x1c) = iVar7;
                    }
                  }
                  else {
                    *(int *)(unaff_EBP + -0x1c) = iVar7;
                  }
                }
                else {
                  *(int *)(unaff_EBP + -0x1c) = iVar7;
                }
              }
              else {
                *(int *)(unaff_EBP + -0x1c) = iVar7;
              }
            }
            else {
              *(int *)(unaff_EBP + -0x1c) = iVar7;
            }
          }
          else {
            *(int *)(unaff_EBP + -0x1c) = iVar7;
          }
        }
        else {
          *(int *)(unaff_EBP + -0x1c) = iVar7;
        }
      }
      else {
        *(int *)(unaff_EBP + -0x1c) = iVar7;
      }
    }
    else {
      *(int *)(unaff_EBP + -0x1c) = iVar7;
    }
  }
  else {
    *(int *)(unaff_EBP + -0x1c) = iVar7;
  }
LAB_004eb9e1:
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_004eba0d();
  uVar6 = *(undefined4 *)(unaff_EBP + -0x1c);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return uVar6;
}


