
/* ==== FUN_0044e2f5 @ 0044e2f5 ==== 
 * signature: undefined4 __stdcall FUN_0044e2f5(int * param_1)
 * body: 0044e2f5-0044e6ee
 */

undefined4 FUN_0044e2f5(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *unaff_ESI;
  undefined4 uVar4;
  
  uVar4 = 0;
  DAT_0052903c = (int *)FUN_0050471d(0x54,2);
  if (DAT_0052903c == (int *)0x0) {
    uVar4 = 0x80040002;
  }
  else {
    *(undefined4 *)(*DAT_0052903c + 0x50) = 0xffffffff;
    piVar3 = FUN_004fd331(0x2e,0x16,5);
    *(int **)*DAT_0052903c = piVar3;
    if (*(int **)*DAT_0052903c == (int *)0x0) {
      uVar4 = 0x80040002;
    }
    else {
      *(undefined4 *)(**(int **)*DAT_0052903c + 0x14) = 0;
      piVar3 = FUN_004fd331(0x2e,0x16,5);
      *(int **)(*DAT_0052903c + 4) = piVar3;
      if (*(int **)(*DAT_0052903c + 4) == (int *)0x0) {
        uVar4 = 0x80040002;
      }
      else {
        *(undefined4 *)(**(int **)(*DAT_0052903c + 4) + 0x14) = 0;
        piVar3 = FUN_004fd331(0x2e,0x16,5);
        *(int **)(*DAT_0052903c + 8) = piVar3;
        if (*(int **)(*DAT_0052903c + 8) == (int *)0x0) {
          uVar4 = 0x80040002;
        }
        else {
          *(undefined4 *)(**(int **)(*DAT_0052903c + 8) + 0x14) = 0;
          piVar3 = FUN_004fd331(0x2e,0x16,5);
          *(int **)(*DAT_0052903c + 0xc) = piVar3;
          if (*(int **)(*DAT_0052903c + 0xc) == (int *)0x0) {
            uVar4 = 0x80040002;
          }
          else {
            *(undefined4 *)(**(int **)(*DAT_0052903c + 0xc) + 0x14) = 0;
            piVar3 = FUN_004fd331(0x2e,0x16,5);
            *(int **)(*DAT_0052903c + 0x10) = piVar3;
            if (*(int **)(*DAT_0052903c + 0x10) == (int *)0x0) {
              uVar4 = 0x80040002;
            }
            else {
              *(undefined4 *)(**(int **)(*DAT_0052903c + 0x10) + 0x14) = 0;
              piVar3 = FUN_004fd331(0x2e,0x16,5);
              *(int **)(*DAT_0052903c + 0x14) = piVar3;
              if (*(int **)(*DAT_0052903c + 0x14) == (int *)0x0) {
                uVar4 = 0x80040002;
              }
              else {
                *(undefined4 *)(**(int **)(*DAT_0052903c + 0x14) + 0x14) = 0;
                piVar3 = FUN_004fd331(0x2e,0x16,5);
                *(int **)(*DAT_0052903c + 0x18) = piVar3;
                if (*(int **)(*DAT_0052903c + 0x18) == (int *)0x0) {
                  uVar4 = 0x80040002;
                }
                else {
                  *(undefined4 *)(**(int **)(*DAT_0052903c + 0x18) + 0x14) = 0;
                  piVar3 = FUN_004fd331(0x2e,0x16,5);
                  *(int **)(*DAT_0052903c + 0x1c) = piVar3;
                  if (*(int **)(*DAT_0052903c + 0x1c) == (int *)0x0) {
                    uVar4 = 0x80040002;
                  }
                  else {
                    *(undefined4 *)(**(int **)(*DAT_0052903c + 0x1c) + 0x14) = 0;
                    piVar3 = FUN_004fd331(0x2e,0x16,5);
                    *(int **)(*DAT_0052903c + 0x20) = piVar3;
                    if (*(int **)(*DAT_0052903c + 0x20) == (int *)0x0) {
                      uVar4 = 0x80040002;
                    }
                    else {
                      *(undefined4 *)(**(int **)(*DAT_0052903c + 0x20) + 0x14) = 0;
                      piVar3 = FUN_004fd331(0x2e,0x16,5);
                      *(int **)(*DAT_0052903c + 0x24) = piVar3;
                      if (*(int **)(*DAT_0052903c + 0x24) == (int *)0x0) {
                        uVar4 = 0x80040002;
                      }
                      else {
                        *(undefined4 *)(**(int **)(*DAT_0052903c + 0x24) + 0x14) = 0;
                        piVar3 = FUN_004fd331(0x2e,0x16,5);
                        *(int **)(*DAT_0052903c + 0x28) = piVar3;
                        if (*(int **)(*DAT_0052903c + 0x28) == (int *)0x0) {
                          uVar4 = 0x80040002;
                        }
                        else {
                          *(undefined4 *)(**(int **)(*DAT_0052903c + 0x28) + 0x14) = 0;
                          piVar3 = FUN_004fd331(0x2e,0x16,5);
                          *(int **)(*DAT_0052903c + 0x2c) = piVar3;
                          if (*(int **)(*DAT_0052903c + 0x2c) == (int *)0x0) {
                            uVar4 = 0x80040002;
                          }
                          else {
                            *(undefined4 *)(**(int **)(*DAT_0052903c + 0x2c) + 0x14) = 0;
                            piVar3 = FUN_004fd331(0x2e,0x16,5);
                            *(int **)(*DAT_0052903c + 0x30) = piVar3;
                            if (*(int **)(*DAT_0052903c + 0x30) == (int *)0x0) {
                              uVar4 = 0x80040002;
                            }
                            else {
                              *(undefined4 *)(**(int **)(*DAT_0052903c + 0x30) + 0x14) = 0;
                              piVar3 = FUN_004fd331(0x2e,0x16,5);
                              *(int **)(*DAT_0052903c + 0x34) = piVar3;
                              if (*(int **)(*DAT_0052903c + 0x34) == (int *)0x0) {
                                uVar4 = 0x80040002;
                              }
                              else {
                                *(undefined4 *)(**(int **)(*DAT_0052903c + 0x34) + 0x14) = 0;
                                piVar3 = FUN_004fd331(0x1c,8,5);
                                *(int **)(*DAT_0052903c + 0x38) = piVar3;
                                iVar1 = *DAT_0052903c;
                                if (*(int *)(iVar1 + 0x38) == 0) {
                                  uVar4 = 0x80040002;
                                }
                                else {
                                  piVar3 = FUN_004fd331(0x1c,8,5);
                                  *(int **)(iVar1 + 0x3c) = piVar3;
                                  if (*(int *)(*DAT_0052903c + 0x3c) == 0) {
                                    uVar4 = 0x80040002;
                                  }
                                  else {
                                    FUN_00508000(param_1,(int *)&DAT_00524e80,&DAT_00524be0,
                                                 (int *)(*DAT_0052903c + 0x40));
                                    puVar2 = *(undefined4 **)(*DAT_0052903c + 0x40);
                                    (**(code **)*puVar2)(puVar2,&DAT_00524e90,*DAT_0052903c + 0x44);
                                    FUN_00508000(unaff_ESI,(int *)&DAT_00524f30,&DAT_00524b80,
                                                 (int *)(*DAT_0052903c + 0x48));
                                    puVar2 = *(undefined4 **)(*DAT_0052903c + 0x48);
                                    (**(code **)*puVar2)(puVar2,&DAT_00524f40,*DAT_0052903c + 0x4c);
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return uVar4;
}


