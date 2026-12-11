
/* ==== FUN_10002c81 @ 10002c81 ==== 
 * signature: LONG __cdecl FUN_10002c81(int param_1, _EXCEPTION_POINTERS * param_2)
 * body: 10002c81-10002dc6
 */

LONG __cdecl FUN_10002c81(int param_1,_EXCEPTION_POINTERS *param_2)

{
  code *pcVar1;
  DWORD DVar2;
  DWORD DVar3;
  DWORD *pDVar4;
  int *piVar5;
  LONG LVar6;
  int iVar7;
  int iVar8;
  
  pDVar4 = FUN_100021f2();
  piVar5 = (int *)FUN_10002dc7(param_1,(int *)pDVar4[0x14]);
  if ((piVar5 == (int *)0x0) || (pcVar1 = (code *)piVar5[2], pcVar1 == (code *)0x0)) {
    LVar6 = UnhandledExceptionFilter(param_2);
  }
  else if (pcVar1 == (code *)0x5) {
    piVar5[2] = 0;
    LVar6 = 1;
  }
  else if (pcVar1 == (code *)0x1) {
    LVar6 = -1;
  }
  else {
    DVar2 = pDVar4[0x15];
    pDVar4[0x15] = (DWORD)param_2;
    if (piVar5[1] == 8) {
      if (DAT_10007208 < DAT_1000720c + DAT_10007208) {
        iVar7 = DAT_10007208 * 0xc;
        iVar8 = DAT_10007208;
        do {
          iVar7 = iVar7 + 0xc;
          iVar8 = iVar8 + 1;
          *(undefined4 *)((pDVar4[0x14] - 4) + iVar7) = 0;
        } while (iVar8 < DAT_1000720c + DAT_10007208);
      }
      DVar3 = pDVar4[0x16];
      iVar8 = *piVar5;
      if (iVar8 == -0x3fffff72) {
        pDVar4[0x16] = 0x83;
      }
      else if (iVar8 == -0x3fffff70) {
        pDVar4[0x16] = 0x81;
      }
      else if (iVar8 == -0x3fffff6f) {
        pDVar4[0x16] = 0x84;
      }
      else if (iVar8 == -0x3fffff6d) {
        pDVar4[0x16] = 0x85;
      }
      else if (iVar8 == -0x3fffff73) {
        pDVar4[0x16] = 0x82;
      }
      else if (iVar8 == -0x3fffff71) {
        pDVar4[0x16] = 0x86;
      }
      else if (iVar8 == -0x3fffff6e) {
        pDVar4[0x16] = 0x8a;
      }
      (*pcVar1)(8,pDVar4[0x16]);
      pDVar4[0x16] = DVar3;
    }
    else {
      piVar5[2] = 0;
      (*pcVar1)(piVar5[1]);
    }
    LVar6 = -1;
    pDVar4[0x15] = DVar2;
  }
  return LVar6;
}


