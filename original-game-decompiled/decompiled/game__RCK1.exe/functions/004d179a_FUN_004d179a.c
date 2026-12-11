
/* ==== FUN_004d179a @ 004d179a ==== 
 * signature: undefined4 __stdcall FUN_004d179a(int param_1, undefined4 param_2, ushort param_3, int * param_4)
 * body: 004d179a-004d190b
 */

undefined4 FUN_004d179a(int param_1,undefined4 param_2,ushort param_3,int *param_4)

{
  int *piVar1;
  short sVar2;
  LPCSTR lpString2;
  ushort *puVar3;
  byte *pbVar4;
  undefined2 uVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  
  lpString2 = (LPCSTR)(param_1 + 0x1c);
  puVar3 = (ushort *)FUN_004d1597((undefined4 *)*param_4,lpString2);
  if (puVar3 == (ushort *)0x0) {
    puVar3 = FUN_004a8c7f(0x7e);
    if (puVar3 == (ushort *)0x0) {
      return 0;
    }
    sVar2 = 0;
    do {
      iVar6 = (int)sVar2;
      sVar2 = sVar2 + 1;
      puVar3[iVar6 + 4] = 0xffff;
    } while (sVar2 < 8);
    puVar3[0x2f] = 0;
    lstrcpyA((LPSTR)(puVar3 + 0xc),lpString2);
    pbVar4 = (byte *)(param_1 + 0x17);
    uVar5 = (undefined2)((uint)pbVar4 >> 0x10);
    *(byte *)(puVar3 + 0x2d) = *pbVar4;
    if ((int *)*param_4 == (int *)0x0) {
      *param_4 = (int)puVar3;
      *(int **)(puVar3 + 2) = param_4;
      puVar3[0] = 0;
      puVar3[1] = 0;
    }
    else {
      piVar7 = (int *)0x0;
      piVar8 = (int *)*param_4;
      do {
        if (DAT_00529ae4 == 0) {
LAB_004d1888:
          iVar6 = lstrcmpiA((LPCSTR)(piVar8 + 6),lpString2);
joined_r0x004d1898:
          if (0 < iVar6) break;
        }
        else {
          if ((*(byte *)((int)piVar8 + 0x5a) != *pbVar4) && (*pbVar4 == DAT_00535500)) break;
          if (DAT_00529ae4 == 0) goto LAB_004d1888;
          if (*(byte *)((int)piVar8 + 0x5a) != DAT_00535500) {
LAB_004d1869:
            if (*pbVar4 == DAT_00535500) goto LAB_004d189a;
LAB_004d1874:
            iVar6 = lstrcmpiA((LPCSTR)(piVar8 + 6),lpString2);
            goto joined_r0x004d1898;
          }
          if (*pbVar4 == DAT_00535500) goto LAB_004d1874;
          if (*(byte *)((int)piVar8 + 0x5a) != DAT_00535500) goto LAB_004d1869;
        }
LAB_004d189a:
        piVar1 = (int *)*piVar8;
        piVar7 = piVar8;
        piVar8 = piVar1;
      } while (piVar1 != (int *)0x0);
      uVar5 = 0;
      if (piVar8 == (int *)0x0) {
        *(int **)(puVar3 + 2) = piVar7;
        puVar3[0] = 0;
        puVar3[1] = 0;
        *piVar7 = (int)puVar3;
      }
      else if (piVar7 == (int *)0x0) {
        *param_4 = (int)puVar3;
        *(int **)(puVar3 + 2) = param_4;
        *(int **)puVar3 = piVar8;
        piVar8[1] = (int)puVar3;
      }
      else {
        *piVar7 = (int)puVar3;
        *(int **)(puVar3 + 2) = piVar7;
        *(int **)puVar3 = piVar8;
        piVar8[1] = (int)puVar3;
      }
    }
  }
  else {
    uVar5 = (undefined2)((uint)puVar3 >> 0x10);
    if (param_3 <= puVar3[0x2e]) goto LAB_004d18c6;
  }
  puVar3[0x2e] = param_3;
  *(undefined1 *)((int)puVar3 + 0x59) = *(undefined1 *)(param_1 + 0x1b);
LAB_004d18c6:
  return CONCAT22(uVar5,1);
}


