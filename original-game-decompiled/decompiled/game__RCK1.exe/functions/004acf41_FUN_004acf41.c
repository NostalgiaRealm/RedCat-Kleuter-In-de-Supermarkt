
/* ==== FUN_004acf41 @ 004acf41 ==== 
 * signature: int __stdcall FUN_004acf41(int * param_1, int param_2, DWORD * param_3, int param_4, char * param_5)
 * body: 004acf41-004ad243
 */

int FUN_004acf41(int *param_1,int param_2,DWORD *param_3,int param_4,char *param_5)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  DWORD *pDVar4;
  DWORD *pDVar5;
  int local_c;
  int local_8;
  
  iVar1 = (**(code **)(*param_1 + 0x28))(param_1,&local_c,&local_8,param_5);
  if (iVar1 == 0) {
    if (local_c == param_2) {
      if (param_4 < local_8) {
        iVar1 = -0x7ffbffd3;
      }
      else {
        piVar3 = param_1 + 3;
        if (*piVar3 == 0) {
          iVar1 = -0x7ffbed1a;
        }
        else {
          iVar2 = _strcmp(param_5,s_MIOKey_StreamFlags_0052ade8);
          if (iVar2 == 0) {
            *param_3 = 3;
          }
          else {
            iVar1 = _strcmp(param_5,s_MIOKey_StreamAccessMode_0052add0);
            if (iVar1 == 0) {
              iVar1 = -0x7fffbfff;
            }
            else {
              iVar1 = _strcmp(param_5,s_MIOKey_StreamBufferSize_0052adb8);
              if (iVar1 == 0) {
                iVar1 = -0x7fffbfff;
              }
              else {
                iVar1 = _strcmp(param_5,s_MIOKey_StreamDataRate_0052ada0);
                if (iVar1 == 0) {
                  iVar1 = -0x7fffbfff;
                }
                else {
                  iVar1 = _strcmp(param_5,s_MIOKey_StreamEnd_0052ad8c);
                  if (iVar1 == 0) {
                    iVar1 = -0x7fffbfff;
                  }
                  else {
                    iVar1 = _strcmp(param_5,s_MIOKey_StreamCurrentLength_0052ad70);
                    if (iVar1 == 0) {
                      iVar1 = -0x7fffbfff;
                    }
                    else {
                      iVar1 = _strcmp(param_5,s_MIOKey_StreamPosition_0052ad58);
                      if (iVar1 == 0) {
                        iVar1 = -0x7fffbfff;
                      }
                      else {
                        iVar1 = _strcmp(param_5,s_MIOKey_StreamPositionType_0052ad3c);
                        if (iVar1 == 0) {
                          iVar1 = -0x7fffbfff;
                        }
                        else {
                          iVar1 = _strcmp(param_5,s_MIOKey_FileFlags_0052ad28);
                          if (iVar1 == 0) {
                            iVar1 = -0x7fffbfff;
                          }
                          else {
                            iVar1 = _strcmp(param_5,s_MIOKey_FileAccessPerm_0052ad10);
                            if (iVar1 == 0) {
                              iVar1 = (**(code **)(*(int *)*piVar3 + 0x24))((int *)*piVar3,param_3);
                            }
                            else {
                              iVar1 = _strcmp(param_5,s_MIOKey_FileLength_0052acfc);
                              if (iVar1 == 0) {
                                iVar1 = (**(code **)(*(int *)*piVar3 + 0x1c))
                                                  ((int *)*piVar3,param_3);
                              }
                              else {
                                iVar1 = _strcmp(param_5,s_MIOKey_FileType_0052acec);
                                if (iVar1 == 0) {
                                  iVar1 = FUN_004acd82(*piVar3,param_3,param_4);
                                }
                                else {
                                  iVar1 = _strcmp(param_5,s_MIOKey_FileEncoding_0052acd8);
                                  if (iVar1 == 0) {
                                    iVar1 = -0x7ffbed2d;
                                  }
                                  else {
                                    iVar1 = _strcmp(param_5,s_MIOKey_FileCreator_0052acc4);
                                    if (iVar1 == 0) {
                                      iVar1 = -0x7ffbed2d;
                                    }
                                    else {
                                      iVar1 = _strcmp(param_5,s_MIOKey_FileCreateDate_0052acac);
                                      if (iVar1 == 0) {
                                        iVar1 = (**(code **)(*(int *)*piVar3 + 0x2c))
                                                          ((int *)*piVar3,param_3,0,0);
                                      }
                                      else {
                                        iVar1 = _strcmp(param_5,s_MIOKey_FileModifyDate_0052ac94);
                                        if (iVar1 == 0) {
                                          iVar1 = (**(code **)(*(int *)*piVar3 + 0x2c))
                                                            ((int *)*piVar3,0,param_3,0);
                                        }
                                        else {
                                          iVar1 = _strcmp(param_5,s_MIOKey_FileAccessDate_0052ac7c);
                                          if (iVar1 == 0) {
                                            iVar1 = (**(code **)(*(int *)*piVar3 + 0x2c))
                                                              ((int *)*piVar3,0,0,param_3);
                                          }
                                          else {
                                            iVar1 = _strcmp(param_5,
                                                  s_MIOKey_FileCachePriority_0052ac60);
                                            if (iVar1 == 0) {
                                              iVar1 = -0x7ffbed2d;
                                            }
                                            else {
                                              iVar1 = _strcmp(param_5,s_MIOKey_VolumeFlags_0052ac4c)
                                              ;
                                              if (iVar1 == 0) {
                                                iVar1 = -0x7fffbfff;
                                              }
                                              else {
                                                iVar1 = _strcmp(param_5,
                                                  s_MIOKey_VolumeBlockSize_0052ac34);
                                                if (iVar1 == 0) {
                                                  pDVar5 = (DWORD *)0x0;
                                                  pDVar4 = (DWORD *)0x0;
                                                }
                                                else {
                                                  iVar1 = _strcmp(param_5,
                                                  s_MIOKey_VolumeSectorSize_0052ac1c);
                                                  if (iVar1 == 0) {
                                                    pDVar4 = param_3;
                                                    pDVar5 = (DWORD *)0x0;
                                                  }
                                                  else {
                                                    iVar1 = _strcmp(param_5,
                                                  s_MIOKey_VolumeFreeSpace_0052ac04);
                                                  if (iVar1 != 0) {
                                                    return 0;
                                                  }
                                                  pDVar4 = (DWORD *)0x0;
                                                  pDVar5 = param_3;
                                                  }
                                                  param_3 = (DWORD *)0x0;
                                                }
                                                iVar1 = FUN_004accbd(*piVar3,(int *)param_3,pDVar4,
                                                                     (int *)pDVar5);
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
            }
          }
        }
      }
    }
    else {
      iVar1 = -0x7ffbffd5;
    }
  }
  return iVar1;
}


