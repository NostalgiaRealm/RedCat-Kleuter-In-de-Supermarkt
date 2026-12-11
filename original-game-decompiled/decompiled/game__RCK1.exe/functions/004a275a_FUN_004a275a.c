
/* ==== FUN_004a275a @ 004a275a ==== 
 * signature: undefined __thiscall FUN_004a275a(void * this, byte * param_1, byte * param_2, undefined * param_3)
 * body: 004a275a-004a2837
 */

void __thiscall FUN_004a275a(void *this,byte *param_1,byte *param_2,undefined *param_3)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  ushort uVar4;
  sbyte sVar5;
  byte bVar8;
  uint uVar6;
  undefined4 uVar7;
  short sVar10;
  undefined2 in_ES;
  undefined2 in_DS;
  undefined1 local_14 [6];
  undefined2 local_e;
  undefined2 local_c;
  undefined2 local_a;
  int local_8;
  undefined3 uVar9;
  
  if (DAT_00537b1e != 0) {
    uVar6 = CONCAT31((int3)((uint)this >> 8),DAT_00537b09) & 0xffffff07;
    sVar5 = (sbyte)uVar6;
    uVar7 = CONCAT22((short)(uVar6 >> 0x10),CONCAT11(~('\x01' << sVar5 | 1U >> 8 - sVar5),sVar5));
    local_8 = DAT_00537b20;
    sVar10 = DAT_00537b1e;
LAB_004a2797:
    if (param_3 == (undefined *)0x0) {
LAB_004a27d5:
      bVar2 = *param_2 + 4;
      if (0xfb < *param_2) {
        bVar2 = 0xff;
      }
      bVar3 = param_2[1] + 4;
      if (0xfb < param_2[1]) {
        bVar3 = 0xff;
      }
      uVar4 = CONCAT11(bVar3 >> 3,param_2[2] + 4);
      if (0xfb < param_2[2]) {
        uVar4 = (ushort)CONCAT31((uint3)(bVar3 >> 3),0xff);
      }
      bVar2 = *(byte *)((uint)CONCAT11((byte)(uVar4 >> 0xb) | bVar2 >> 1 & 0x7c,(char)(uVar4 >> 3))
                       + local_8);
    }
    else {
      local_e = CONCAT11(*param_2,*param_2);
      local_c = CONCAT11(param_2[1],param_2[1]);
      local_a = CONCAT11(param_2[2],param_2[2]);
      cVar1 = (*(code *)param_3)(&local_e,local_14,sVar10,uVar7,in_ES,in_DS);
      if (cVar1 == '\0') goto LAB_004a27d5;
      bVar2 = (byte)local_14._0_2_;
    }
    bVar3 = (byte)uVar7;
    bVar8 = (byte)((uint)uVar7 >> 8);
    *param_1 = *param_1 & bVar8 | (bVar2 & 1) << (bVar3 & 0x1f);
    sVar10 = sVar10 + -1;
    if (sVar10 != 0) {
      param_2 = param_2 + 3;
      uVar9 = (undefined3)
              (CONCAT22((short)((uint)uVar7 >> 0x10),CONCAT11(bVar8 >> 1 | bVar8 << 7,bVar3)) >> 8);
      uVar7 = CONCAT31(uVar9,bVar3 - 1);
      if ((char)(bVar3 - 1) < '\0') {
        uVar7 = CONCAT31(uVar9,7);
        param_1 = param_1 + 1;
      }
      goto LAB_004a2797;
    }
  }
  return;
}


