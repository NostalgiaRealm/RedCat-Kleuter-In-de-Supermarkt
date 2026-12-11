
/* ==== FUN_0048ea63 @ 0048ea63 ==== 
 * signature: undefined4 __stdcall FUN_0048ea63(uint * param_1, short param_2, int * param_3, int * param_4)
 * body: 0048ea63-0048eb39
 */

undefined4 FUN_0048ea63(uint *param_1,short param_2,int *param_3,int *param_4)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  uint uVar4;
  int local_38 [12];
  int local_8;
  
  if ((param_2 == 10) || (param_2 == 0xc)) {
    cVar1 = '\x01';
    if (DAT_00535cfe <= DAT_00535d02 + 8) {
      uVar2 = FUN_0048317b(8);
      cVar1 = (char)uVar2;
    }
    uVar2 = DAT_00535d0a;
    if (cVar1 != '\0') {
      puVar3 = (undefined4 *)(*DAT_00535cfa + DAT_00535d02);
      *puVar3 = DAT_00535d06;
      puVar3[1] = uVar2;
      DAT_00535d02 = DAT_00535d02 + 8;
      DAT_00535d06 = 4;
    }
    uVar4 = FUN_0047df60((int)local_38);
    if ((char)uVar4 == '\0') {
      return uVar4 & 0xffffff00;
    }
    FUN_0048252e();
    puVar3 = (undefined4 *)FUN_00493d97(param_1,(undefined1 *)0x0);
    if (puVar3 == (undefined4 *)0x0) {
      return 0;
    }
    *param_3 = 0;
    local_8 = FUN_00504d10((int)puVar3);
    *param_4 = local_8;
    uVar2 = FUN_00475c06(local_38,param_3,param_4,(byte *)*puVar3,&local_8);
  }
  else {
    uVar2 = 0;
    *param_3 = 0;
    *param_4 = 0x7fff;
  }
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}


