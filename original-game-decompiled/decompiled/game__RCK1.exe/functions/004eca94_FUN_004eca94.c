
/* ==== FUN_004eca94 @ 004eca94 ==== 
 * signature: short __stdcall FUN_004eca94(int * param_1, int * param_2)
 * body: 004eca94-004ecc32
 */

short FUN_004eca94(int *param_1,int *param_2)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  ushort *puVar5;
  uint local_c;
  char local_8;
  char local_7;
  char local_6;
  char local_5;
  
  *param_2 = 0;
  DAT_005372a0 = 0;
  sVar1 = FUN_0045a260(param_1,'\x01',(int *)&DAT_005372a0);
  if (sVar1 != 0) {
    return sVar1;
  }
  sVar1 = FUN_004e09ba(DAT_005372a0,&local_c);
  if (sVar1 != 0) goto LAB_004ecc0c;
  if (0x20d < local_c) {
    iVar2 = FUN_00504cda(10);
    *param_2 = iVar2;
    uVar3 = FUN_004a9224();
    sVar1 = (short)uVar3;
    if (sVar1 != 0) goto LAB_004ecc0c;
    uVar4 = FUN_004e07f7(DAT_005372a0,0x200);
    sVar1 = (short)uVar4;
    if (sVar1 != 0) goto LAB_004ecc0c;
    uVar4 = FUN_004e07a1(DAT_005372a0,*(undefined4 *)*param_2,10);
    sVar1 = (short)uVar4;
    if (sVar1 != 0) goto LAB_004ecc0c;
    iVar2 = 0x20a;
    if (0x20a < (int)(local_c - 1)) {
      do {
        uVar4 = FUN_004e07a1(DAT_005372a0,&local_8,2);
        sVar1 = (short)uVar4;
        if (sVar1 != 0) goto LAB_004ecc0c;
      } while (((local_8 == '\0') && (local_7 == '\0')) &&
              (iVar2 = iVar2 + 2, iVar2 < (int)(local_c - 1)));
    }
    uVar4 = FUN_004e07f7(DAT_005372a0,iVar2);
    sVar1 = (short)uVar4;
    if (sVar1 != 0) goto LAB_004ecc0c;
    uVar4 = FUN_004e07a1(DAT_005372a0,&local_8,4);
    sVar1 = (short)uVar4;
    if (sVar1 != 0) goto LAB_004ecc0c;
    if (((local_8 == '\x11') && (local_7 == '\x01')) ||
       (((local_8 == '\0' && ((local_7 == '\x11' && (local_6 == '\x02')))) && (local_5 == -1)))) {
      uVar4 = FUN_004e07f7(DAT_005372a0,0x20a);
      sVar1 = (short)uVar4;
      if (sVar1 == 0) {
        puVar5 = *(ushort **)*param_2;
        iVar2 = FUN_00504d10((int)*param_2);
        FUN_00410e89(0,0x50494354,0,iVar2,puVar5);
        return 0;
      }
      goto LAB_004ecc0c;
    }
  }
  sVar1 = 0x58;
LAB_004ecc0c:
  FUN_004e0719(DAT_005372a0);
  FUN_00435af9(param_2);
  DAT_005372a0 = 0;
  return sVar1;
}


