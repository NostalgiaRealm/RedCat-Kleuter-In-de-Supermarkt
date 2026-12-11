
/* ==== FUN_004f659b @ 004f659b ==== 
 * signature: int __stdcall FUN_004f659b(void)
 * body: 004f659b-004f6662
 */

int FUN_004f659b(void)

{
  int iVar1;
  int iVar2;
  char cVar3;
  short sVar4;
  undefined4 local_10 [2];
  int local_8;
  
  DAT_0052f6da = DAT_0052f6da + 1;
  iVar2 = DAT_0052f6da;
  sVar4 = 1;
  local_8 = 0;
  *(undefined1 *)((int)DAT_0052e5d8 + 0x9e6) = 1;
  if (0 < *(short *)(*(int *)*DAT_0052e5d8 + 8)) {
    do {
      iVar1 = *(int *)(*(short *)(sVar4 * 0x18 + 8 + *(int *)*DAT_0052e5d8) * 0x168 + -0x144 +
                      *DAT_0052b1c0);
      if (iVar1 != 0) {
        cVar3 = FUN_004915e2(DAT_0052f74a,iVar1,0x2ed,0,local_10,(undefined4 *)0x0,&local_8);
        if (cVar3 != '\0') break;
        if (iVar2 != DAT_0052f6da) {
          *(undefined1 *)((int)DAT_0052e5d8 + 0x9e6) = 0;
          DAT_0052f6d8 = 0;
          return local_8;
        }
      }
      sVar4 = sVar4 + 1;
    } while (sVar4 <= *(short *)(*(int *)*DAT_0052e5d8 + 8));
  }
  *(undefined1 *)((int)DAT_0052e5d8 + 0x9e6) = 0;
  return local_8;
}


