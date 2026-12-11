
/* ==== FUN_0049ac2a @ 0049ac2a ==== 
 * signature: int __stdcall FUN_0049ac2a(undefined4 param_1, int param_2)
 * body: 0049ac2a-0049ad73
 */

int FUN_0049ac2a(undefined4 param_1,int param_2)

{
  char *pcVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  bool bVar6;
  undefined4 uVar7;
  short sVar8;
  short sStack_a;
  int local_8;
  
  local_8 = 0;
  uVar7 = FUN_004ad7a8();
  if ((char)uVar7 == '\0') {
    cVar5 = FUN_00497a1b((short *)&param_1,'\0');
    iVar4 = param_2;
    if (cVar5 != '\0') {
      piVar2 = *(int **)((short)param_1 * 0x14 + 0x552e + DAT_0052f752);
      if ((piVar2 != (int *)0x0) &&
         (bVar6 = FUN_0049aacc(piVar2,param_2,(short)param_1,&local_8), bVar6)) {
        return local_8;
      }
      pcVar1 = (char *)((short)param_1 * 0x18 + 0xfa8 + DAT_0052f752);
      if (*pcVar1 == '\x10') {
        uVar7 = *(undefined4 *)(pcVar1 + 4);
        sStack_a = (short)((uint)uVar7 >> 0x10);
        if ((sStack_a != 0) &&
           (cVar5 = FUN_0049abe2((short)param_1,uVar7,iVar4,&local_8), cVar5 != '\0')) {
          return local_8;
        }
      }
    }
    if (((*(int **)(DAT_0052f752 + 0x552e) == (int *)0x0) ||
        (bVar6 = FUN_0049aacc(*(int **)(DAT_0052f752 + 0x552e),iVar4,(short)param_1,&local_8),
        !bVar6)) && (sVar8 = 1, 0 < *(short *)(*(int *)*DAT_0052e5d8 + 8))) {
      do {
        iVar3 = *(int *)(*(short *)(sVar8 * 0x18 + 8 + *(int *)*DAT_0052e5d8) * 0x168 + -0x144 +
                        *DAT_0052b1c0);
        if ((iVar3 != 0) &&
           (cVar5 = FUN_004915e2(DAT_0052f74a,iVar3,(ushort)*(undefined4 *)(iVar4 + 8),
                                 *(uint *)(iVar4 + 0x14),*(undefined4 **)(iVar4 + 0x18),
                                 (undefined4 *)(iVar4 + 0xc),&local_8), cVar5 != '\0')) {
          return local_8;
        }
        sVar8 = sVar8 + 1;
      } while (sVar8 <= *(short *)(*(int *)*DAT_0052e5d8 + 8));
    }
  }
  else {
    local_8 = -0x7ffbfffe;
  }
  return local_8;
}


