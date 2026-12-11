
/* ==== FUN_0047006a @ 0047006a ==== 
 * signature: undefined __stdcall FUN_0047006a(void)
 * body: 0047006a-00470189
 */

void FUN_0047006a(void)

{
  undefined4 uVar1;
  int iVar2;
  size_t _Size;
  uint *puVar3;
  short sVar4;
  int local_10;
  uint *local_c;
  short local_8;
  short local_6;
  
  uVar1 = FUN_00471d3b((byte *)&local_10,&local_8);
  if ((char)uVar1 == '\0') {
    sVar4 = 3;
  }
  else {
    if (local_8 == 0x37) {
      sVar4 = 2;
    }
    else if (local_8 == 0x38) {
      sVar4 = 1;
    }
    else if (local_8 == 0x4e) {
      sVar4 = 3;
    }
    else if (local_8 == 0x69) {
      sVar4 = 5;
    }
    else {
      if (local_8 != 0x1ac) {
        sVar4 = 0x21;
        goto LAB_0047017e;
      }
      sVar4 = 4;
    }
    uVar1 = FUN_00471d3b((byte *)&local_10,&local_6);
    if (((char)uVar1 != '\0') && (local_6 == 0x19)) {
      iVar2 = FUN_004716b8(DAT_00535c72);
      _Size = iVar2 - DAT_00535c72[2];
      puVar3 = (uint *)FUN_0050471d(_Size + 1,1);
      if (puVar3 == (uint *)0x0) {
        return;
      }
      FID_conflict__memcpy
                ((void *)*puVar3,(void *)(*(int *)DAT_00535c72[1] + DAT_00535c72[2]),_Size);
      *(undefined1 *)(*puVar3 + _Size) = 0;
      FUN_0046f81f(1,puVar3);
      if (DAT_00535c70 == 0) {
        FUN_00471e66(sVar4);
        FUN_00471dc4(0x5d,0);
      }
      FUN_0050472d(puVar3);
      while (FUN_00471d27((byte *)&local_10), local_10 != 0) {
        FUN_004834fe(local_10,local_c);
      }
      return;
    }
    sVar4 = 0xf;
  }
LAB_0047017e:
  FUN_00471cad(sVar4);
  return;
}


