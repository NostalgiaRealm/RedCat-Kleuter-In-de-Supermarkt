/* Ghidra 12.1.4 generated C-like pseudocode for 002.x32.
 * Not original source. Names and types are inferred unless a header says otherwise. Not verified to compile. */

/* ==== FUN_10001000 @ 10001000 ==== 
 * signature: undefined4 * __thiscall FUN_10001000(void * this, undefined4 param_1)
 * body: 10001000-10001122
 */

undefined4 * __thiscall FUN_10001000(void *this,undefined4 param_1)

{
  int iVar1;
  int *unaff_EBX;
  int *piStack_44;
  void *pvStack_40;
  undefined4 uStack_3c;
  undefined4 *puStack_20;
  int iStack_1c;
  int *piStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined1 auStack_8 [4];
  int iStack_4;
  
  uStack_3c = 0;
  piStack_44 = (int *)0x0;
  *(undefined4 *)((int)this + 8) = param_1;
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  pvStack_40 = this;
  iVar1 = DirectSoundCreate();
  if (iVar1 == 0) {
    piStack_44 = *(int **)this;
    pvStack_40 = *(void **)((int)this + 8);
    uStack_3c = 2;
    iVar1 = (**(code **)(*piStack_44 + 0x18))();
    if (iVar1 == 0) {
      piStack_18 = (int *)0x0;
      uStack_14 = 0;
      iStack_1c = (-(uint)(iStack_4 != 3) & 0xfffffff0) + 0x11;
      uStack_10 = 0;
      puStack_20 = (undefined4 *)0x14;
      iVar1 = (**(code **)(**(int **)this + 0xc))(*(int **)this,&puStack_20,auStack_8,0);
      if (iVar1 != 0) {
        (**(code **)(**(int **)this + 8))(*(int **)this);
        *(undefined4 *)this = 0;
        return this;
      }
      piStack_44 = (int *)0x20001;
      pvStack_40 = (void *)0xac44;
      uStack_3c = 0x2b110;
      (**(code **)(*piStack_18 + 0x38))(piStack_18,&piStack_44);
      if (iStack_4 != 3) {
        return this;
      }
      iVar1 = (**(code **)*puStack_20)(puStack_20,&DAT_1000e040,(undefined4 *)((int)this + 4));
      if (iVar1 == 0) {
        return this;
      }
      (**(code **)(*unaff_EBX + 8))(unaff_EBX);
    }
    (**(code **)(**(int **)this + 8))(*(int **)this);
  }
  *(undefined4 *)this = 0;
  return this;
}



/* ==== FUN_10001130 @ 10001130 ==== 
 * signature: undefined __fastcall FUN_10001130(int * param_1)
 * body: 10001130-1000113a
 */

void __fastcall FUN_10001130(int *param_1)

{
  if (*param_1 != 0) {
    FUN_10001140(param_1);
    return;
  }
  return;
}



/* ==== FUN_10001140 @ 10001140 ==== 
 * signature: undefined __fastcall FUN_10001140(int * param_1)
 * body: 10001140-1000118d
 */

void __fastcall FUN_10001140(int *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)param_1[4];
  while (puVar3 != (undefined4 *)0x0) {
    (**(code **)(*(int *)*puVar3 + 8))((int *)*puVar3);
    piVar1 = (int *)puVar3[1];
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1);
    }
    puVar2 = (undefined4 *)puVar3[5];
    FUN_10004720((undefined *)puVar3);
    puVar3 = puVar2;
  }
  piVar1 = (int *)param_1[1];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  piVar1 = (int *)*param_1;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  return;
}



/* ==== FUN_10001190 @ 10001190 ==== 
 * signature: undefined4 __thiscall FUN_10001190(void * this, undefined4 * param_1, int param_2)
 * body: 10001190-100012af
 */

undefined4 __thiscall FUN_10001190(void *this,undefined4 *param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 unaff_EBP;
  undefined4 *puVar3;
  undefined4 local_14;
  int local_10;
  undefined4 local_c;
  int local_8;
  int local_4;
  
  if ((*(int *)((int)this + 4) == 0) && (param_2 == -3)) {
    return 0;
  }
  puVar1 = (undefined4 *)FUN_10004730(0x18);
  puVar3 = (undefined4 *)0x0;
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[5] = 0;
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[3] = 0;
    puVar1[2] = 0;
    puVar1[4] = 0;
    puVar3 = puVar1;
  }
  iVar2 = *(int *)((int)this + 0xc) + 1;
  *(int *)((int)this + 0xc) = iVar2;
  puVar3[2] = iVar2;
  iVar2 = FUN_10002290((int)param_1);
  local_14 = 0x14;
  local_c = 0;
  local_10 = (-(uint)(param_2 != -3) & 0xfffffff0) + 0xf2;
  local_8 = 0;
  local_4 = 0;
  local_c = FUN_10002280(param_1);
  local_4 = iVar2;
  iVar2 = (**(code **)(**(int **)this + 0xc))(*(int **)this,&local_14,puVar3,0);
  if (iVar2 != 0) {
    FUN_10004720((undefined *)puVar3);
    return 0;
  }
  if (*(int *)((int)this + 0x10) == 0) {
    *(undefined4 **)((int)this + 0x14) = puVar3;
    *(undefined4 **)((int)this + 0x10) = puVar3;
  }
  else {
    *(undefined4 **)(*(int *)((int)this + 0x14) + 0x14) = puVar3;
    *(undefined4 **)((int)this + 0x14) = puVar3;
  }
  puVar3[3] = unaff_EBP;
  if (local_8 == -3) {
    iVar2 = (*(code *)**(undefined4 **)*puVar3)((undefined4 *)*puVar3,&DAT_1000e050,puVar3 + 1);
    if (iVar2 != 0) {
      return 0;
    }
  }
  return *(undefined4 *)((int)this + 0xc);
}



/* ==== FUN_100012b0 @ 100012b0 ==== 
 * signature: undefined4 __thiscall FUN_100012b0(void * this, undefined4 param_1, int param_2)
 * body: 100012b0-10001361
 */

undefined4 __thiscall FUN_100012b0(void *this,undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *unaff_EDI;
  undefined4 *puVar6;
  int *piVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  undefined1 local_c [4];
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  puVar1 = *(undefined4 **)((int)this + 0x10);
  if (puVar1 == (undefined4 *)0x0) {
    return 0;
  }
  iVar2 = puVar1[2];
  while (param_2 != iVar2) {
    puVar1 = (undefined4 *)puVar1[5];
    if (puVar1 == (undefined4 *)0x0) {
      return 0;
    }
    iVar2 = puVar1[2];
  }
  puVar9 = local_8;
  puVar8 = local_4;
  piVar7 = &param_2;
  iVar2 = (**(code **)(*(int *)*puVar1 + 0x2c))
                    ((int *)*puVar1,0,puVar1[3],piVar7,puVar8,puVar9,local_c);
  if (iVar2 != 0) {
    return 0;
  }
  puVar3 = (undefined4 *)FUN_100022a0(0);
  uVar4 = FUN_10002280((undefined4 *)0x0);
  puVar6 = unaff_EDI;
  for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *puVar6 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar6 = puVar6 + 1;
  }
  for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(undefined1 *)puVar6 = *(undefined1 *)puVar3;
    puVar3 = (undefined4 *)((int)puVar3 + 1);
    puVar6 = (undefined4 *)((int)puVar6 + 1);
  }
  (**(code **)(*(int *)*puVar1 + 0x4c))((int *)*puVar1,unaff_EDI,puVar9,puVar8,piVar7);
  return 1;
}



/* ==== FUN_10001370 @ 10001370 ==== 
 * signature: bool __fastcall FUN_10001370(int * param_1)
 * body: 10001370-10001379
 */

bool __fastcall FUN_10001370(int *param_1)

{
  return *param_1 != 0;
}



/* ==== FUN_10001380 @ 10001380 ==== 
 * signature: bool __thiscall FUN_10001380(void * this, int param_1)
 * body: 10001380-100013c1
 */

bool __thiscall FUN_10001380(void *this,int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = *(undefined4 **)((int)this + 0x10);
  if (puVar1 == (undefined4 *)0x0) {
    return false;
  }
  iVar2 = puVar1[2];
  while( true ) {
    if (param_1 == iVar2) {
      iVar2 = (**(code **)(*(int *)*puVar1 + 0x30))((int *)*puVar1,0,0,puVar1[4]);
      return iVar2 == 0;
    }
    puVar1 = (undefined4 *)puVar1[5];
    if (puVar1 == (undefined4 *)0x0) break;
    iVar2 = puVar1[2];
  }
  return false;
}



/* ==== FUN_100013d0 @ 100013d0 ==== 
 * signature: bool __thiscall FUN_100013d0(void * this, int param_1)
 * body: 100013d0-1000141d
 */

bool __thiscall FUN_100013d0(void *this,int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = *(undefined4 **)((int)this + 0x10);
  if (puVar1 == (undefined4 *)0x0) {
    return false;
  }
  if (param_1 != puVar1[2]) {
    do {
      puVar1 = (undefined4 *)puVar1[5];
      if (puVar1 == (undefined4 *)0x0) {
        return false;
      }
    } while (param_1 != puVar1[2]);
    iVar2 = (**(code **)(*(int *)*puVar1 + 0x48))((int *)*puVar1);
    return iVar2 == 0;
  }
  iVar2 = (**(code **)(*(int *)*puVar1 + 0x48))((int *)*puVar1);
  return iVar2 == 0;
}



/* ==== FUN_10001420 @ 10001420 ==== 
 * signature: undefined4 __thiscall FUN_10001420(void * this, int param_1)
 * body: 10001420-1000149a
 */

undefined4 __thiscall FUN_10001420(void *this,int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  puVar1 = *(undefined4 **)((int)this + 0x10);
  if (puVar1 == (undefined4 *)0x0) {
    return 0;
  }
  iVar2 = puVar1[2];
  puVar5 = (undefined4 *)0x0;
  while( true ) {
    puVar4 = puVar1;
    if (param_1 == iVar2) {
      iVar2 = puVar4[5];
      if (puVar5 == (undefined4 *)0x0) {
        *(int *)((int)this + 0x10) = iVar2;
        if (iVar2 == 0) {
          *(undefined4 *)((int)this + 0x14) = 0;
        }
      }
      else {
        puVar5[5] = iVar2;
        if (iVar2 == 0) {
          *(undefined4 **)((int)this + 0x14) = puVar5;
        }
      }
      (**(code **)(*(int *)*puVar4 + 8))((int *)*puVar4);
      piVar3 = (int *)puVar4[1];
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 8))(piVar3);
      }
      FUN_10004720((undefined *)puVar4);
      return 1;
    }
    puVar1 = (undefined4 *)puVar4[5];
    if (puVar1 == (undefined4 *)0x0) break;
    iVar2 = puVar1[2];
    puVar5 = puVar4;
  }
  return 0;
}



/* ==== FUN_100014a0 @ 100014a0 ==== 
 * signature: undefined4 __thiscall FUN_100014a0(void * this, int param_1)
 * body: 100014a0-100014d1
 */

undefined4 __thiscall FUN_100014a0(void *this,int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)((int)this + 0x10);
  if (iVar1 == 0) {
    return 0;
  }
  if (param_1 != *(int *)(iVar1 + 8)) {
    do {
      iVar1 = *(int *)(iVar1 + 0x14);
      if (iVar1 == 0) {
        return 0;
      }
    } while (param_1 != *(int *)(iVar1 + 8));
    return *(undefined4 *)(iVar1 + 0xc);
  }
  return *(undefined4 *)(iVar1 + 0xc);
}



/* ==== FUN_100014e0 @ 100014e0 ==== 
 * signature: undefined4 __thiscall FUN_100014e0(void * this, int param_1)
 * body: 100014e0-10001578
 */

undefined4 __thiscall FUN_100014e0(void *this,int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  
  puVar1 = *(undefined4 **)((int)this + 0x10);
  if (puVar1 == (undefined4 *)0x0) {
    return 0;
  }
  iVar3 = puVar1[2];
  while (param_1 != iVar3) {
    puVar1 = (undefined4 *)puVar1[5];
    if (puVar1 == (undefined4 *)0x0) {
      return 0;
    }
    iVar3 = puVar1[2];
  }
  puVar2 = (undefined4 *)FUN_10004730(0x18);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2[5] = 0;
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[3] = 0;
    puVar2[2] = 0;
    puVar2[4] = 0;
  }
  iVar3 = (**(code **)(**(int **)this + 0x14))(*(int **)this,*puVar1,puVar2);
  if (iVar3 != 0) {
    FUN_10004720((undefined *)puVar2);
    return 0;
  }
  *(undefined4 **)(*(int *)((int)this + 0x14) + 0x14) = puVar2;
  iVar3 = *(int *)((int)this + 0xc) + 1;
  *(undefined4 **)((int)this + 0x14) = puVar2;
  *(int *)((int)this + 0xc) = iVar3;
  puVar2[2] = iVar3;
  puVar2[3] = puVar1[3];
  return *(undefined4 *)((int)this + 0xc);
}



/* ==== FUN_10001580 @ 10001580 ==== 
 * signature: uint __thiscall FUN_10001580(void * this, int param_1)
 * body: 10001580-100015c1
 */

uint __thiscall FUN_10001580(void *this,int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = *(undefined4 **)((int)this + 0x10);
  if (puVar1 == (undefined4 *)0x0) {
    return 0;
  }
  iVar2 = puVar1[2];
  while( true ) {
    if (param_1 == iVar2) {
      iVar2 = (**(code **)(*(int *)*puVar1 + 0x20))((int *)*puVar1);
      return ~-(uint)(iVar2 != 0) & (uint)&param_1;
    }
    puVar1 = (undefined4 *)puVar1[5];
    if (puVar1 == (undefined4 *)0x0) break;
    iVar2 = puVar1[2];
  }
  return 0;
}



/* ==== FUN_100015d0 @ 100015d0 ==== 
 * signature: bool __thiscall FUN_100015d0(void * this, int param_1, undefined4 param_2)
 * body: 100015d0-1000160e
 */

bool __thiscall FUN_100015d0(void *this,int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = *(undefined4 **)((int)this + 0x10);
  if (puVar1 == (undefined4 *)0x0) {
    return false;
  }
  iVar2 = puVar1[2];
  while( true ) {
    if (param_1 == iVar2) {
      iVar2 = (**(code **)(*(int *)*puVar1 + 0x44))((int *)*puVar1,param_2);
      return iVar2 == 0;
    }
    puVar1 = (undefined4 *)puVar1[5];
    if (puVar1 == (undefined4 *)0x0) break;
    iVar2 = puVar1[2];
  }
  return false;
}



/* ==== FUN_10001610 @ 10001610 ==== 
 * signature: uint __thiscall FUN_10001610(void * this, int param_1)
 * body: 10001610-10001651
 */

uint __thiscall FUN_10001610(void *this,int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = *(undefined4 **)((int)this + 0x10);
  if (puVar1 == (undefined4 *)0x0) {
    return 0;
  }
  iVar2 = puVar1[2];
  while( true ) {
    if (param_1 == iVar2) {
      iVar2 = (**(code **)(*(int *)*puVar1 + 0x18))((int *)*puVar1);
      return ~-(uint)(iVar2 != 0) & (uint)&param_1;
    }
    puVar1 = (undefined4 *)puVar1[5];
    if (puVar1 == (undefined4 *)0x0) break;
    iVar2 = puVar1[2];
  }
  return 0;
}



/* ==== FUN_10001660 @ 10001660 ==== 
 * signature: bool __thiscall FUN_10001660(void * this, int param_1, undefined4 param_2)
 * body: 10001660-1000169e
 */

bool __thiscall FUN_10001660(void *this,int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = *(undefined4 **)((int)this + 0x10);
  if (puVar1 == (undefined4 *)0x0) {
    return false;
  }
  iVar2 = puVar1[2];
  while( true ) {
    if (param_1 == iVar2) {
      iVar2 = (**(code **)(*(int *)*puVar1 + 0x3c))((int *)*puVar1,param_2);
      return iVar2 == 0;
    }
    puVar1 = (undefined4 *)puVar1[5];
    if (puVar1 == (undefined4 *)0x0) break;
    iVar2 = puVar1[2];
  }
  return false;
}



/* ==== FUN_100016a0 @ 100016a0 ==== 
 * signature: bool __thiscall FUN_100016a0(void * this, int param_1, undefined4 param_2)
 * body: 100016a0-100016de
 */

bool __thiscall FUN_100016a0(void *this,int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = *(undefined4 **)((int)this + 0x10);
  if (puVar1 == (undefined4 *)0x0) {
    return false;
  }
  iVar2 = puVar1[2];
  while( true ) {
    if (param_1 == iVar2) {
      iVar2 = (**(code **)(*(int *)*puVar1 + 0x40))((int *)*puVar1,param_2);
      return iVar2 == 0;
    }
    puVar1 = (undefined4 *)puVar1[5];
    if (puVar1 == (undefined4 *)0x0) break;
    iVar2 = puVar1[2];
  }
  return false;
}



/* ==== FUN_100016e0 @ 100016e0 ==== 
 * signature: uint __thiscall FUN_100016e0(void * this, int param_1)
 * body: 100016e0-10001721
 */

uint __thiscall FUN_100016e0(void *this,int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = *(undefined4 **)((int)this + 0x10);
  if (puVar1 == (undefined4 *)0x0) {
    return 0;
  }
  iVar2 = puVar1[2];
  while( true ) {
    if (param_1 == iVar2) {
      iVar2 = (**(code **)(*(int *)*puVar1 + 0x1c))((int *)*puVar1);
      return ~-(uint)(iVar2 != 0) & (uint)&param_1;
    }
    puVar1 = (undefined4 *)puVar1[5];
    if (puVar1 == (undefined4 *)0x0) break;
    iVar2 = puVar1[2];
  }
  return 0;
}



/* ==== FUN_10001730 @ 10001730 ==== 
 * signature: uint __thiscall FUN_10001730(void * this, int param_1)
 * body: 10001730-1000177a
 */

uint __thiscall FUN_10001730(void *this,int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  void *local_4;
  
  puVar1 = *(undefined4 **)((int)this + 0x10);
  if (puVar1 == (undefined4 *)0x0) {
    return 0;
  }
  iVar2 = puVar1[2];
  while( true ) {
    if (param_1 == iVar2) {
      local_4 = this;
      iVar2 = (**(code **)(*(int *)*puVar1 + 0x10))((int *)*puVar1,&param_1);
      return ~-(uint)(iVar2 != 0) & (uint)&local_4;
    }
    puVar1 = (undefined4 *)puVar1[5];
    if (puVar1 == (undefined4 *)0x0) break;
    iVar2 = puVar1[2];
  }
  return 0;
}



/* ==== FUN_10001780 @ 10001780 ==== 
 * signature: bool __thiscall FUN_10001780(void * this, int param_1, undefined4 param_2)
 * body: 10001780-100017be
 */

bool __thiscall FUN_10001780(void *this,int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = *(undefined4 **)((int)this + 0x10);
  if (puVar1 == (undefined4 *)0x0) {
    return false;
  }
  iVar2 = puVar1[2];
  while( true ) {
    if (param_1 == iVar2) {
      iVar2 = (**(code **)(*(int *)*puVar1 + 0x34))((int *)*puVar1,param_2);
      return iVar2 == 0;
    }
    puVar1 = (undefined4 *)puVar1[5];
    if (puVar1 == (undefined4 *)0x0) break;
    iVar2 = puVar1[2];
  }
  return false;
}



/* ==== FUN_100017c0 @ 100017c0 ==== 
 * signature: undefined __thiscall FUN_100017c0(void * this, int param_1, int param_2)
 * body: 100017c0-1000181a
 */

void __thiscall FUN_100017c0(void *this,int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  uint unaff_ESI;
  
  iVar3 = param_1;
  puVar1 = *(undefined4 **)((int)this + 0x10);
  if (puVar1 != (undefined4 *)0x0) {
    iVar2 = puVar1[2];
    while (param_1 != iVar2) {
      puVar1 = (undefined4 *)puVar1[5];
      if (puVar1 == (undefined4 *)0x0) {
        return;
      }
      iVar2 = puVar1[2];
    }
    if (param_2 == 0) {
      puVar1[4] = 0;
    }
    else {
      puVar1[4] = 1;
    }
    (**(code **)(*(int *)*puVar1 + 0x24))((int *)*puVar1,&param_1);
    if ((unaff_ESI & 1) != 0) {
      FUN_10001380(this,iVar3);
    }
  }
  return;
}



/* ==== FUN_10001820 @ 10001820 ==== 
 * signature: bool __thiscall FUN_10001820(void * this, int param_1)
 * body: 10001820-10001863
 */

bool __thiscall FUN_10001820(void *this,int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)((int)this + 0x10);
  if (iVar1 == 0) {
    return false;
  }
  if (param_1 != *(int *)(iVar1 + 8)) {
    do {
      iVar1 = *(int *)(iVar1 + 0x14);
      if (iVar1 == 0) {
        return false;
      }
    } while (param_1 != *(int *)(iVar1 + 8));
    return *(int *)(iVar1 + 0x10) != 0;
  }
  return *(int *)(iVar1 + 0x10) != 0;
}



/* ==== FUN_10001870 @ 10001870 ==== 
 * signature: undefined4 __thiscall FUN_10001870(void * this, int param_1)
 * body: 10001870-100018b1
 */

undefined4 __thiscall FUN_10001870(void *this,int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = *(undefined4 **)((int)this + 0x10);
  if (puVar1 == (undefined4 *)0x0) {
    return 0;
  }
  iVar2 = puVar1[2];
  while( true ) {
    if (param_1 == iVar2) {
      (**(code **)(*(int *)*puVar1 + 0x24))((int *)*puVar1);
      return 0;
    }
    puVar1 = (undefined4 *)puVar1[5];
    if (puVar1 == (undefined4 *)0x0) break;
    iVar2 = puVar1[2];
  }
  return 0;
}



/* ==== FUN_100018c0 @ 100018c0 ==== 
 * signature: bool __thiscall FUN_100018c0(void * this, undefined4 * param_1)
 * body: 100018c0-100018ef
 */

bool __thiscall FUN_100018c0(void *this,undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = param_1;
  for (iVar1 = 0x18; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *param_1 = 0x60;
  iVar1 = (**(code **)(**(int **)this + 0x10))(*(int **)this,param_1);
  return iVar1 == 0;
}



/* ==== FUN_100018f0 @ 100018f0 ==== 
 * signature: bool __thiscall FUN_100018f0(void * this, undefined4 param_1)
 * body: 100018f0-10001910
 */

bool __thiscall FUN_100018f0(void *this,undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)((int)this + 4);
  if (piVar1 == (int *)0x0) {
    return false;
  }
  iVar2 = (**(code **)(*piVar1 + 0x1c))(piVar1,param_1);
  return iVar2 == 0;
}



/* ==== FUN_10001920 @ 10001920 ==== 
 * signature: bool __thiscall FUN_10001920(void * this, undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 10001920-1000194c
 */

bool __thiscall FUN_10001920(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)((int)this + 4);
  if (piVar1 == (int *)0x0) {
    return false;
  }
  iVar2 = (**(code **)(*piVar1 + 0x38))(piVar1,param_1,param_2,param_3,0);
  return iVar2 == 0;
}



/* ==== FUN_10001950 @ 10001950 ==== 
 * signature: bool __thiscall FUN_10001950(void * this, undefined4 param_1, undefined4 param_2)
 * body: 10001950-10001975
 */

bool __thiscall FUN_10001950(void *this,undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)((int)this + 4);
  if (piVar1 == (int *)0x0) {
    return false;
  }
  iVar2 = (**(code **)(*piVar1 + 0x18))(piVar1,param_1,param_2);
  return iVar2 == 0;
}



/* ==== FUN_10001980 @ 10001980 ==== 
 * signature: bool __thiscall FUN_10001980(void * this, undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6)
 * body: 10001980-100019bb
 */

bool __thiscall
FUN_10001980(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)((int)this + 4);
  if (piVar1 == (int *)0x0) {
    return false;
  }
  iVar2 = (**(code **)(*piVar1 + 0x34))(piVar1,param_1,param_2,param_3,param_4,param_5,param_6,0);
  return iVar2 == 0;
}



/* ==== FUN_100019c0 @ 100019c0 ==== 
 * signature: bool __thiscall FUN_100019c0(void * this, undefined4 param_1)
 * body: 100019c0-100019e0
 */

bool __thiscall FUN_100019c0(void *this,undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)((int)this + 4);
  if (piVar1 == (int *)0x0) {
    return false;
  }
  iVar2 = (**(code **)(*piVar1 + 0x24))(piVar1,param_1);
  return iVar2 == 0;
}



/* ==== FUN_100019f0 @ 100019f0 ==== 
 * signature: bool __thiscall FUN_100019f0(void * this, undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 100019f0-10001a1c
 */

bool __thiscall FUN_100019f0(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)((int)this + 4);
  if (piVar1 == (int *)0x0) {
    return false;
  }
  iVar2 = (**(code **)(*piVar1 + 0x40))(piVar1,param_1,param_2,param_3,0);
  return iVar2 == 0;
}



/* ==== FUN_10001a20 @ 10001a20 ==== 
 * signature: bool __thiscall FUN_10001a20(void * this, undefined4 param_1)
 * body: 10001a20-10001a40
 */

bool __thiscall FUN_10001a20(void *this,undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)((int)this + 4);
  if (piVar1 == (int *)0x0) {
    return false;
  }
  iVar2 = (**(code **)(*piVar1 + 0x14))(piVar1,param_1);
  return iVar2 == 0;
}



/* ==== FUN_10001a50 @ 10001a50 ==== 
 * signature: bool __thiscall FUN_10001a50(void * this, undefined4 param_1)
 * body: 10001a50-10001a72
 */

bool __thiscall FUN_10001a50(void *this,undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)((int)this + 4);
  if (piVar1 == (int *)0x0) {
    return false;
  }
  iVar2 = (**(code **)(*piVar1 + 0x30))(piVar1,param_1,0);
  return iVar2 == 0;
}



/* ==== FUN_10001a80 @ 10001a80 ==== 
 * signature: bool __thiscall FUN_10001a80(void * this, undefined4 param_1)
 * body: 10001a80-10001aa0
 */

bool __thiscall FUN_10001a80(void *this,undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)((int)this + 4);
  if (piVar1 == (int *)0x0) {
    return false;
  }
  iVar2 = (**(code **)(*piVar1 + 0x20))(piVar1,param_1);
  return iVar2 == 0;
}



/* ==== FUN_10001ab0 @ 10001ab0 ==== 
 * signature: bool __thiscall FUN_10001ab0(void * this, undefined4 param_1)
 * body: 10001ab0-10001ad2
 */

bool __thiscall FUN_10001ab0(void *this,undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)((int)this + 4);
  if (piVar1 == (int *)0x0) {
    return false;
  }
  iVar2 = (**(code **)(*piVar1 + 0x3c))(piVar1,param_1,0);
  return iVar2 == 0;
}



/* ==== FUN_10001ae0 @ 10001ae0 ==== 
 * signature: bool __thiscall FUN_10001ae0(void * this, int param_1, undefined4 param_2)
 * body: 10001ae0-10001b23
 */

bool __thiscall FUN_10001ae0(void *this,int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = *(int *)((int)this + 0x10);
  if (iVar3 == 0) {
    return false;
  }
  iVar1 = *(int *)(iVar3 + 8);
  while (param_1 != iVar1) {
    iVar3 = *(int *)(iVar3 + 0x14);
    if (iVar3 == 0) {
      return false;
    }
    iVar1 = *(int *)(iVar3 + 8);
  }
  piVar2 = *(int **)(iVar3 + 4);
  if (piVar2 == (int *)0x0) {
    return false;
  }
  iVar3 = (**(code **)(*piVar2 + 0x28))(piVar2,param_2);
  return iVar3 == 0;
}



/* ==== FUN_10001b30 @ 10001b30 ==== 
 * signature: bool __thiscall FUN_10001b30(void * this, int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 10001b30-10001b7f
 */

bool __thiscall
FUN_10001b30(void *this,int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = *(int *)((int)this + 0x10);
  if (iVar3 == 0) {
    return false;
  }
  iVar1 = *(int *)(iVar3 + 8);
  while (param_1 != iVar1) {
    iVar3 = *(int *)(iVar3 + 0x14);
    if (iVar3 == 0) {
      return false;
    }
    iVar1 = *(int *)(iVar3 + 8);
  }
  piVar2 = *(int **)(iVar3 + 4);
  if (piVar2 == (int *)0x0) {
    return false;
  }
  iVar3 = (**(code **)(*piVar2 + 0x4c))(piVar2,param_2,param_3,param_4,0);
  return iVar3 == 0;
}



/* ==== FUN_10001b80 @ 10001b80 ==== 
 * signature: bool __thiscall FUN_10001b80(void * this, int param_1, undefined4 param_2)
 * body: 10001b80-10001bc3
 */

bool __thiscall FUN_10001b80(void *this,int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = *(int *)((int)this + 0x10);
  if (iVar3 == 0) {
    return false;
  }
  iVar1 = *(int *)(iVar3 + 8);
  while (param_1 != iVar1) {
    iVar3 = *(int *)(iVar3 + 0x14);
    if (iVar3 == 0) {
      return false;
    }
    iVar1 = *(int *)(iVar3 + 8);
  }
  piVar2 = *(int **)(iVar3 + 4);
  if (piVar2 == (int *)0x0) {
    return false;
  }
  iVar3 = (**(code **)(*piVar2 + 0x14))(piVar2,param_2);
  return iVar3 == 0;
}



/* ==== FUN_10001bd0 @ 10001bd0 ==== 
 * signature: bool __thiscall FUN_10001bd0(void * this, int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 10001bd0-10001c1f
 */

bool __thiscall
FUN_10001bd0(void *this,int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = *(int *)((int)this + 0x10);
  if (iVar3 == 0) {
    return false;
  }
  iVar1 = *(int *)(iVar3 + 8);
  while (param_1 != iVar1) {
    iVar3 = *(int *)(iVar3 + 0x14);
    if (iVar3 == 0) {
      return false;
    }
    iVar1 = *(int *)(iVar3 + 8);
  }
  piVar2 = *(int **)(iVar3 + 4);
  if (piVar2 == (int *)0x0) {
    return false;
  }
  iVar3 = (**(code **)(*piVar2 + 0x38))(piVar2,param_2,param_3,param_4,0);
  return iVar3 == 0;
}



/* ==== FUN_10001c20 @ 10001c20 ==== 
 * signature: bool __thiscall FUN_10001c20(void * this, int param_1, undefined4 param_2)
 * body: 10001c20-10001c63
 */

bool __thiscall FUN_10001c20(void *this,int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = *(int *)((int)this + 0x10);
  if (iVar3 == 0) {
    return false;
  }
  iVar1 = *(int *)(iVar3 + 8);
  while (param_1 != iVar1) {
    iVar3 = *(int *)(iVar3 + 0x14);
    if (iVar3 == 0) {
      return false;
    }
    iVar1 = *(int *)(iVar3 + 8);
  }
  piVar2 = *(int **)(iVar3 + 4);
  if (piVar2 == (int *)0x0) {
    return false;
  }
  iVar3 = (**(code **)(*piVar2 + 0x2c))(piVar2,param_2);
  return iVar3 == 0;
}



/* ==== FUN_10001c70 @ 10001c70 ==== 
 * signature: bool __thiscall FUN_10001c70(void * this, int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 10001c70-10001cbf
 */

bool __thiscall
FUN_10001c70(void *this,int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = *(int *)((int)this + 0x10);
  if (iVar3 == 0) {
    return false;
  }
  iVar1 = *(int *)(iVar3 + 8);
  while (param_1 != iVar1) {
    iVar3 = *(int *)(iVar3 + 0x14);
    if (iVar3 == 0) {
      return false;
    }
    iVar1 = *(int *)(iVar3 + 8);
  }
  piVar2 = *(int **)(iVar3 + 4);
  if (piVar2 == (int *)0x0) {
    return false;
  }
  iVar3 = (**(code **)(*piVar2 + 0x50))(piVar2,param_2,param_3,param_4,0);
  return iVar3 == 0;
}



/* ==== FUN_10001cc0 @ 10001cc0 ==== 
 * signature: uint __thiscall FUN_10001cc0(void * this, int param_1)
 * body: 10001cc0-10001d06
 */

uint __thiscall FUN_10001cc0(void *this,int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = *(int *)((int)this + 0x10);
  if (iVar3 == 0) {
    return 0;
  }
  iVar1 = *(int *)(iVar3 + 8);
  while (param_1 != iVar1) {
    iVar3 = *(int *)(iVar3 + 0x14);
    if (iVar3 == 0) {
      return 0;
    }
    iVar1 = *(int *)(iVar3 + 8);
  }
  piVar2 = *(int **)(iVar3 + 4);
  if (piVar2 == (int *)0x0) {
    return 0;
  }
  iVar3 = (**(code **)(*piVar2 + 0x18))(piVar2);
  return ~-(uint)(iVar3 != 0) & (uint)&param_1;
}



/* ==== FUN_10001d10 @ 10001d10 ==== 
 * signature: bool __thiscall FUN_10001d10(void * this, int param_1, undefined4 param_2)
 * body: 10001d10-10001d55
 */

bool __thiscall FUN_10001d10(void *this,int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = *(int *)((int)this + 0x10);
  if (iVar3 == 0) {
    return false;
  }
  iVar1 = *(int *)(iVar3 + 8);
  while (param_1 != iVar1) {
    iVar3 = *(int *)(iVar3 + 0x14);
    if (iVar3 == 0) {
      return false;
    }
    iVar1 = *(int *)(iVar3 + 8);
  }
  piVar2 = *(int **)(iVar3 + 4);
  if (piVar2 == (int *)0x0) {
    return false;
  }
  iVar3 = (**(code **)(*piVar2 + 0x3c))(piVar2,param_2,0);
  return iVar3 == 0;
}



/* ==== FUN_10001d60 @ 10001d60 ==== 
 * signature: bool __thiscall FUN_10001d60(void * this, int param_1, undefined4 param_2, undefined4 param_3)
 * body: 10001d60-10001daa
 */

bool __thiscall FUN_10001d60(void *this,int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = *(int *)((int)this + 0x10);
  if (iVar3 == 0) {
    return false;
  }
  iVar1 = *(int *)(iVar3 + 8);
  while (param_1 != iVar1) {
    iVar3 = *(int *)(iVar3 + 0x14);
    if (iVar3 == 0) {
      return false;
    }
    iVar1 = *(int *)(iVar3 + 8);
  }
  piVar2 = *(int **)(iVar3 + 4);
  if (piVar2 == (int *)0x0) {
    return false;
  }
  iVar3 = (**(code **)(*piVar2 + 0x34))(piVar2,param_2,param_3,0);
  return iVar3 == 0;
}



/* ==== FUN_10001db0 @ 10001db0 ==== 
 * signature: bool __thiscall FUN_10001db0(void * this, int param_1, undefined4 param_2, undefined4 param_3)
 * body: 10001db0-10001df8
 */

bool __thiscall FUN_10001db0(void *this,int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = *(int *)((int)this + 0x10);
  if (iVar3 == 0) {
    return false;
  }
  iVar1 = *(int *)(iVar3 + 8);
  while (param_1 != iVar1) {
    iVar3 = *(int *)(iVar3 + 0x14);
    if (iVar3 == 0) {
      return false;
    }
    iVar1 = *(int *)(iVar3 + 8);
  }
  piVar2 = *(int **)(iVar3 + 4);
  if (piVar2 == (int *)0x0) {
    return false;
  }
  iVar3 = (**(code **)(*piVar2 + 0x10))(piVar2,param_2,param_3);
  return iVar3 == 0;
}



/* ==== FUN_10001e00 @ 10001e00 ==== 
 * signature: bool __thiscall FUN_10001e00(void * this, int param_1, undefined4 param_2)
 * body: 10001e00-10001e43
 */

bool __thiscall FUN_10001e00(void *this,int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = *(int *)((int)this + 0x10);
  if (iVar3 == 0) {
    return false;
  }
  iVar1 = *(int *)(iVar3 + 8);
  while (param_1 != iVar1) {
    iVar3 = *(int *)(iVar3 + 0x14);
    if (iVar3 == 0) {
      return false;
    }
    iVar1 = *(int *)(iVar3 + 8);
  }
  piVar2 = *(int **)(iVar3 + 4);
  if (piVar2 == (int *)0x0) {
    return false;
  }
  iVar3 = (**(code **)(*piVar2 + 0x1c))(piVar2,param_2);
  return iVar3 == 0;
}



/* ==== FUN_10001e50 @ 10001e50 ==== 
 * signature: bool __thiscall FUN_10001e50(void * this, int param_1, undefined4 param_2)
 * body: 10001e50-10001e95
 */

bool __thiscall FUN_10001e50(void *this,int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = *(int *)((int)this + 0x10);
  if (iVar3 == 0) {
    return false;
  }
  iVar1 = *(int *)(iVar3 + 8);
  while (param_1 != iVar1) {
    iVar3 = *(int *)(iVar3 + 0x14);
    if (iVar3 == 0) {
      return false;
    }
    iVar1 = *(int *)(iVar3 + 8);
  }
  piVar2 = *(int **)(iVar3 + 4);
  if (piVar2 == (int *)0x0) {
    return false;
  }
  iVar3 = (**(code **)(*piVar2 + 0x40))(piVar2,param_2,0);
  return iVar3 == 0;
}



/* ==== FUN_10001ea0 @ 10001ea0 ==== 
 * signature: bool __thiscall FUN_10001ea0(void * this, int param_1, undefined4 param_2)
 * body: 10001ea0-10001ee3
 */

bool __thiscall FUN_10001ea0(void *this,int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = *(int *)((int)this + 0x10);
  if (iVar3 == 0) {
    return false;
  }
  iVar1 = *(int *)(iVar3 + 8);
  while (param_1 != iVar1) {
    iVar3 = *(int *)(iVar3 + 0x14);
    if (iVar3 == 0) {
      return false;
    }
    iVar1 = *(int *)(iVar3 + 8);
  }
  piVar2 = *(int **)(iVar3 + 4);
  if (piVar2 == (int *)0x0) {
    return false;
  }
  iVar3 = (**(code **)(*piVar2 + 0x20))(piVar2,param_2);
  return iVar3 == 0;
}



/* ==== FUN_10001ef0 @ 10001ef0 ==== 
 * signature: bool __thiscall FUN_10001ef0(void * this, int param_1, undefined4 param_2)
 * body: 10001ef0-10001f35
 */

bool __thiscall FUN_10001ef0(void *this,int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = *(int *)((int)this + 0x10);
  if (iVar3 == 0) {
    return false;
  }
  iVar1 = *(int *)(iVar3 + 8);
  while (param_1 != iVar1) {
    iVar3 = *(int *)(iVar3 + 0x14);
    if (iVar3 == 0) {
      return false;
    }
    iVar1 = *(int *)(iVar3 + 8);
  }
  piVar2 = *(int **)(iVar3 + 4);
  if (piVar2 == (int *)0x0) {
    return false;
  }
  iVar3 = (**(code **)(*piVar2 + 0x44))(piVar2,param_2,0);
  return iVar3 == 0;
}



/* ==== FUN_10001f40 @ 10001f40 ==== 
 * signature: undefined __stdcall FUN_10001f40(int param_1)
 * body: 10001f40-10001f58
 */

void FUN_10001f40(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}



/* ==== FUN_10001f60 @ 10001f60 ==== 
 * signature: int __stdcall FUN_10001f60(undefined4 * param_1)
 * body: 10001f60-10001fac
 */

int FUN_10001f60(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[1];
  iVar2 = param_1[2] + -1;
  param_1[2] = iVar2;
  if (iVar2 == 0) {
    if (param_1 != (undefined4 *)0x0) {
      FUN_10002080(param_1);
    }
    FUN_10004310(param_1,(int *)piVar1[3]);
    DAT_10013ef8 = DAT_10013ef8 + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}



/* ==== FUN_10001fb0 @ 10001fb0 ==== 
 * signature: undefined4 __stdcall FUN_10001fb0(int * param_1, undefined4 * param_2)
 * body: 10001fb0-1000203f
 */

undefined4 FUN_10001fb0(int *param_1,undefined4 *param_2)

{
  int iVar1;
  code *pcVar2;
  void *this;
  int *piVar3;
  undefined4 uVar4;
  undefined4 unaff_EBX;
  int local_4;
  
  local_4 = 0;
  this = (void *)FUN_100042c0(0xc,(int *)param_1[3]);
  if (this != (void *)0x0) {
    iVar1 = *param_1;
    *(int **)((int)this + 4) = param_1;
    *(undefined4 *)((int)this + 8) = 1;
    pcVar2 = *(code **)(iVar1 + 4);
    (*pcVar2)(param_1);
    (*pcVar2)(param_1);
    DAT_10013ef8 = DAT_10013ef8 + 1;
    if (this != (void *)0x0) {
      piVar3 = (int *)FUN_10002060(this,&local_4);
      goto LAB_10002005;
    }
  }
  piVar3 = (int *)0x0;
LAB_10002005:
  if (piVar3 == (int *)0x0) {
    uVar4 = 0x80040002;
  }
  else {
    uVar4 = 0;
    if (local_4 != 0) {
      (**(code **)(*piVar3 + 8))(piVar3);
      *param_1 = 0;
      return unaff_EBX;
    }
  }
  *param_2 = piVar3;
  return uVar4;
}



/* ==== FUN_10002040 @ 10002040 ==== 
 * signature: undefined4 __stdcall FUN_10002040(void)
 * body: 10002040-10002044
 */

undefined4 FUN_10002040(void)

{
  return 0;
}



/* ==== FUN_10002050 @ 10002050 ==== 
 * signature: undefined __stdcall FUN_10002050(void)
 * body: 10002050-10002052
 */

void FUN_10002050(void)

{
  return;
}



/* ==== FUN_10002053 @ 10002053 ==== 
 * signature: undefined FUN_10002053(void)
 * body: 10002053-1000205f
 */

void __thiscall FUN_10002053(undefined4 *param_1,undefined4 *param_2)

{
  *param_1 = &PTR_FUN_1000d250;
  *param_2 = 0;
  return;
}



/* ==== FUN_10002060 @ 10002060 ==== 
 * signature: undefined __thiscall FUN_10002060(void * this, undefined4 * param_1)
 * body: 10002060-10002074
 */

void __thiscall FUN_10002060(void *this,undefined4 *param_1)

{
  *(undefined ***)this = &PTR_FUN_1000d250;
  *param_1 = 0;
  return;
}



/* ==== FUN_10002080 @ 10002080 ==== 
 * signature: undefined __fastcall FUN_10002080(undefined4 * param_1)
 * body: 10002080-10002086
 */

void __fastcall FUN_10002080(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_1000d250;
  return;
}



/* ==== FUN_10002090 @ 10002090 ==== 
 * signature: undefined __stdcall FUN_10002090(undefined4 param_1, int * param_2, undefined4 param_3)
 * body: 10002090-100020e9
 */

void FUN_10002090(undefined4 param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  undefined *puStack_c;
  int *piStack_8;
  undefined4 *puStack_4;
  
  puStack_4 = &param_3;
  piStack_8 = (int *)&DAT_1000d220;
  puStack_c = &DAT_1000d230;
  iVar1 = (**(code **)(*param_2 + 0x1c))(param_2,param_3);
  if (iVar1 == 0) {
    (**(code **)(*piStack_8 + 0x18))
              (piStack_8,9,s_xtra_DirectSound_new_object_me___10010030,0,s_msgTable_100106cc);
  }
  puStack_c = (undefined *)CONCAT31(puStack_c._1_3_,1);
  (**(code **)(*piStack_8 + 0x18))(piStack_8,6,&puStack_c,1,s_safeForShockwave_100106b8);
  return;
}



/* ==== FUN_100020f0 @ 100020f0 ==== 
 * signature: undefined4 * __thiscall FUN_100020f0(void * this, LPSTR param_1)
 * body: 100020f0-1000210f
 */

undefined4 * __thiscall FUN_100020f0(void *this,LPSTR param_1)

{
  undefined4 uVar1;
  
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  uVar1 = FUN_10002140(this,param_1);
  *(undefined4 *)((int)this + 4) = uVar1;
  return this;
}



/* ==== FUN_10002110 @ 10002110 ==== 
 * signature: undefined __fastcall FUN_10002110(int param_1)
 * body: 10002110-10002136
 */

void __fastcall FUN_10002110(int param_1)

{
  HGLOBAL pvVar1;
  
  pvVar1 = GlobalHandle(*(LPCVOID *)(param_1 + 8));
  GlobalUnlock(pvVar1);
  pvVar1 = GlobalHandle(*(LPCVOID *)(param_1 + 8));
  GlobalFree(pvVar1);
  return;
}



/* ==== FUN_10002140 @ 10002140 ==== 
 * signature: undefined4 __thiscall FUN_10002140(void * this, LPSTR param_1)
 * body: 10002140-10002277
 */

undefined4 __thiscall FUN_10002140(void *this,LPSTR param_1)

{
  HMMIO hmmio;
  MMRESULT MVar1;
  LONG LVar2;
  HGLOBAL hMem;
  HPSTR pch;
  _MMCKINFO local_28;
  _MMCKINFO local_14;
  
  hmmio = mmioOpenA(param_1,(LPMMIOINFO)0x0,0x10000);
  if (hmmio == (HMMIO)0x0) {
    return 0;
  }
  local_14.fccType = 0x45564157;
  MVar1 = mmioDescend(hmmio,&local_14,(MMCKINFO *)0x0,0x20);
  if (MVar1 != 0) {
    return 0;
  }
  local_28.ckid = 0x20746d66;
  MVar1 = mmioDescend(hmmio,&local_28,&local_14,0x10);
  if (MVar1 != 0) {
    return 0;
  }
  LVar2 = mmioRead(hmmio,(HPSTR)((int)this + 0xc),0x12);
  if (LVar2 == -1) {
    return 0;
  }
  MVar1 = mmioAscend(hmmio,&local_28,0);
  if (MVar1 != 0) {
    return 0;
  }
  local_28.ckid = 0x61746164;
  MVar1 = mmioDescend(hmmio,&local_28,&local_14,0x10);
  if (MVar1 != 0) {
    return 0;
  }
  *(DWORD *)this = local_28.cksize;
  hMem = GlobalAlloc(2,local_28.cksize);
  pch = GlobalLock(hMem);
  *(HPSTR *)((int)this + 8) = pch;
  if (pch == (HPSTR)0x0) {
    return 0;
  }
  LVar2 = mmioRead(hmmio,pch,*(LONG *)this);
  if (LVar2 == -1) {
    return 0;
  }
  mmioClose(hmmio,0);
  return 1;
}



/* ==== FUN_10002280 @ 10002280 ==== 
 * signature: undefined4 __fastcall FUN_10002280(undefined4 * param_1)
 * body: 10002280-10002282
 */

undefined4 __fastcall FUN_10002280(undefined4 *param_1)

{
  return *param_1;
}



/* ==== FUN_10002290 @ 10002290 ==== 
 * signature: int __fastcall FUN_10002290(int param_1)
 * body: 10002290-10002293
 */

int __fastcall FUN_10002290(int param_1)

{
  return param_1 + 0xc;
}



/* ==== FUN_100022a0 @ 100022a0 ==== 
 * signature: undefined4 __fastcall FUN_100022a0(int param_1)
 * body: 100022a0-100022a3
 */

undefined4 __fastcall FUN_100022a0(int param_1)

{
  return *(undefined4 *)(param_1 + 8);
}



/* ==== FUN_100022b0 @ 100022b0 ==== 
 * signature: undefined4 __fastcall FUN_100022b0(int param_1)
 * body: 100022b0-100022b3
 */

undefined4 __fastcall FUN_100022b0(int param_1)

{
  return *(undefined4 *)(param_1 + 4);
}



/* ==== FUN_100022c0 @ 100022c0 ==== 
 * signature: undefined __stdcall FUN_100022c0(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 100022c0-100022d8
 */

void FUN_100022c0(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)**(undefined4 **)(param_1 + 4))(*(undefined4 **)(param_1 + 4),param_2,param_3);
  return;
}



/* ==== FUN_100022e0 @ 100022e0 ==== 
 * signature: int __stdcall FUN_100022e0(undefined4 * param_1)
 * body: 100022e0-1000232c
 */

int FUN_100022e0(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[1];
  iVar2 = param_1[2] + -1;
  param_1[2] = iVar2;
  if (iVar2 == 0) {
    if (param_1 != (undefined4 *)0x0) {
      FUN_10002470(param_1);
    }
    FUN_10004310(param_1,(int *)piVar1[3]);
    DAT_10013ef8 = DAT_10013ef8 + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}



/* ==== FUN_10002330 @ 10002330 ==== 
 * signature: undefined4 __stdcall FUN_10002330(int * param_1, undefined4 * param_2)
 * body: 10002330-100023bf
 */

undefined4 FUN_10002330(int *param_1,undefined4 *param_2)

{
  int iVar1;
  code *pcVar2;
  void *this;
  int *piVar3;
  undefined4 uVar4;
  undefined4 unaff_EBX;
  int local_4;
  
  local_4 = 0;
  this = (void *)FUN_100042c0(0xc,(int *)param_1[3]);
  if (this != (void *)0x0) {
    iVar1 = *param_1;
    *(int **)((int)this + 4) = param_1;
    *(undefined4 *)((int)this + 8) = 1;
    pcVar2 = *(code **)(iVar1 + 4);
    (*pcVar2)(param_1);
    (*pcVar2)(param_1);
    DAT_10013ef8 = DAT_10013ef8 + 1;
    if (this != (void *)0x0) {
      piVar3 = (int *)FUN_10002450(this,&local_4);
      goto LAB_10002385;
    }
  }
  piVar3 = (int *)0x0;
LAB_10002385:
  if (piVar3 == (int *)0x0) {
    uVar4 = 0x80040002;
  }
  else {
    uVar4 = 0;
    if (local_4 != 0) {
      (**(code **)(*piVar3 + 8))(piVar3);
      *param_1 = 0;
      return unaff_EBX;
    }
  }
  *param_2 = piVar3;
  return uVar4;
}



/* ==== FUN_100023c0 @ 100023c0 ==== 
 * signature: uint __stdcall FUN_100023c0(int param_1)
 * body: 100023c0-10002412
 */

uint FUN_100023c0(int param_1)

{
  undefined4 *puVar1;
  code *pcVar2;
  int iVar3;
  
  puVar1 = *(undefined4 **)(param_1 + 8);
  if (puVar1 == (undefined4 *)0x0) {
    return 0x80040004;
  }
  pcVar2 = *(code **)*puVar1;
  iVar3 = (*pcVar2)(puVar1,&DAT_1000d180,param_1 + 0x18);
  if (iVar3 != 0) {
    return 0x80040004;
  }
  iVar3 = (*pcVar2)(puVar1,&DAT_1000d190,param_1 + 0x1c);
  return -(uint)(iVar3 != 0) & 0x80040004;
}



/* ==== FUN_10002420 @ 10002420 ==== 
 * signature: undefined __stdcall FUN_10002420(int param_1)
 * body: 10002420-10002442
 */

void FUN_10002420(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x18);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  piVar1 = *(int **)(param_1 + 0x1c);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  return;
}



/* ==== FUN_10002450 @ 10002450 ==== 
 * signature: undefined __thiscall FUN_10002450(void * this, undefined4 * param_1)
 * body: 10002450-10002464
 */

void __thiscall FUN_10002450(void *this,undefined4 *param_1)

{
  *(undefined ***)this = &PTR_FUN_1000d260;
  *param_1 = 0;
  return;
}



/* ==== FUN_10002470 @ 10002470 ==== 
 * signature: undefined __fastcall FUN_10002470(undefined4 * param_1)
 * body: 10002470-10002476
 */

void __fastcall FUN_10002470(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_1000d260;
  return;
}



/* ==== FUN_10002480 @ 10002480 ==== 
 * signature: undefined4 __stdcall FUN_10002480(int param_1, int param_2)
 * body: 10002480-1000419a
 */

undefined4 FUN_10002480(int param_1,int param_2)

{
  void ***pppvVar1;
  byte bVar2;
  float fVar3;
  undefined4 uVar4;
  bool bVar5;
  undefined3 extraout_var;
  int iVar6;
  byte *pbVar7;
  undefined3 extraout_var_00;
  undefined4 *puVar8;
  undefined3 extraout_var_01;
  undefined3 extraout_var_02;
  undefined3 extraout_var_03;
  undefined3 extraout_var_04;
  undefined3 extraout_var_05;
  undefined3 extraout_var_06;
  undefined3 extraout_var_07;
  undefined3 extraout_var_08;
  undefined3 extraout_var_09;
  undefined3 extraout_var_10;
  undefined3 extraout_var_11;
  undefined3 extraout_var_12;
  undefined3 extraout_var_13;
  undefined3 extraout_var_14;
  undefined3 extraout_var_15;
  int unaff_EBX;
  float unaff_EBP;
  char *pcVar9;
  int unaff_EDI;
  undefined4 *unaff_FS_OFFSET;
  int **ppiStack_280;
  int *piStack_27c;
  undefined4 **ppuStack_278;
  undefined8 *puStack_274;
  int *piStack_270;
  double dStack_26c;
  undefined1 *puStack_264;
  int *piStack_260;
  undefined8 uStack_25c;
  undefined4 ****ppppuStack_254;
  int *piStack_250;
  undefined8 uStack_24c;
  int *piStack_244;
  int *piStack_240;
  int *piStack_23c;
  void ***pppvStack_238;
  void ****ppppvStack_234;
  undefined4 **ppuStack_218;
  undefined4 ***pppuStack_214;
  void ***pppvVar10;
  void ***pppvVar11;
  undefined4 in_stack_fffffe08;
  double dStack_1f8;
  void ***pppvStack_1f4;
  int *piVar12;
  undefined4 uVar13;
  undefined8 uStack_1e8;
  undefined4 uVar14;
  int *piVar15;
  int *piVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 **ppuStack_1c4;
  void *pvStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  byte abStack_1a0 [12];
  void *pvStack_194;
  int *piStack_190;
  int aiStack_18c [3];
  int *apiStack_180 [2];
  undefined4 auStack_178 [12];
  undefined4 uStack_148;
  CHAR aCStack_118 [256];
  undefined4 uStack_18;
  undefined4 uStack_10;
  undefined4 uStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_c = *unaff_FS_OFFSET;
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_1000c74a;
  *unaff_FS_OFFSET = &uStack_c;
  pppvVar1 = (void ***)(param_2 + 0xc);
  piVar16 = *(int **)(*(int *)(param_1 + 4) + 0x18);
  ppuStack_1c4 = pppvVar1;
  (**(code **)(*piVar16 + 0x58))();
  ppuStack_218 = pppvVar1;
  pppvStack_1f4 = pppvVar1;
  switch(*(undefined4 *)(param_2 + 8)) {
  case 1:
    iVar6 = (**(code **)**(undefined4 **)(*(int *)(param_1 + 4) + 8))();
    if (iVar6 != 0) break;
    (**(code **)(*apiStack_180[0] + 0xc))();
    (**(code **)(*piStack_190 + 8))();
    pcVar9 = s_Projector_100106d8;
    pbVar7 = abStack_1a0;
    do {
      bVar2 = *pbVar7;
      bVar5 = bVar2 < (byte)*pcVar9;
      if (bVar2 != *pcVar9) {
LAB_1000253b:
        iVar6 = (1 - (uint)bVar5) - (uint)(bVar5 != 0);
        goto LAB_10002540;
      }
      if (bVar2 == 0) break;
      bVar2 = pbVar7[1];
      bVar5 = bVar2 < (byte)pcVar9[1];
      if (bVar2 != pcVar9[1]) goto LAB_1000253b;
      pbVar7 = pbVar7 + 2;
      pcVar9 = pcVar9 + 2;
    } while (bVar2 != 0);
    iVar6 = 0;
LAB_10002540:
    if ((iVar6 != 0) || (DAT_10013ef0 != (int *)0x0)) break;
    (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0xa8))();
    pvStack_1b0 = (void *)FUN_10004730(0x18);
    uStack_10 = 0;
    if (pvStack_1b0 == (void *)0x0) {
      DAT_10013ef0 = (int *)0x0;
    }
    else {
      DAT_10013ef0 = FUN_10001000(pvStack_1b0,aiStack_18c[0]);
    }
    uStack_10 = 0xffffffff;
    bVar5 = FUN_10001370(DAT_10013ef0);
    iVar6 = CONCAT31(extraout_var,bVar5);
    goto joined_r0x1000269d;
  case 2:
    if (DAT_10013ef0 != (int *)0x0) {
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x44))();
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x34))();
      pvStack_1b0 = (void *)FUN_10004730(0x20);
      uStack_10 = 2;
      if (pvStack_1b0 == (void *)0x0) {
        puVar8 = (undefined4 *)0x0;
      }
      else {
        puVar8 = FUN_100020f0(pvStack_1b0,aCStack_118);
      }
      uStack_10 = 0xffffffff;
      iVar6 = FUN_100022b0((int)puVar8);
      if ((iVar6 == 0) || (iVar6 = FUN_10001190(DAT_10013ef0,puVar8,unaff_EBX), iVar6 == 0)) {
        if (puVar8 != (undefined4 *)0x0) {
          FUN_10002110((int)puVar8);
          FUN_10004720((undefined *)puVar8);
        }
      }
      else {
        aiStack_18c[0] = FUN_100012b0(DAT_10013ef0,puVar8,iVar6);
        if (puVar8 != (undefined4 *)0x0) {
          FUN_10002110((int)puVar8);
          FUN_10004720((undefined *)puVar8);
        }
        if (aiStack_18c[0] != 0) {
          (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x58))();
        }
      }
    }
    break;
  case 3:
    if (DAT_10013ef0 != (int *)0x0) {
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x34))();
      iVar6 = **(int **)(*(int *)(param_1 + 4) + 0x18);
      FUN_10001420(DAT_10013ef0,unaff_EDI);
      (**(code **)(iVar6 + 0x58))();
    }
    break;
  case 4:
    if (DAT_10013ef0 != (int *)0x0) {
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x34))();
      iVar6 = **(int **)(*(int *)(param_1 + 4) + 0x18);
      FUN_100014e0(DAT_10013ef0,unaff_EDI);
      (**(code **)(iVar6 + 0x58))();
    }
    break;
  case 5:
    if (DAT_10013ef0 != (int *)0x0) {
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x34))();
      iVar6 = **(int **)(*(int *)(param_1 + 4) + 0x18);
      FUN_10001380(DAT_10013ef0,unaff_EDI);
      (**(code **)(iVar6 + 0x58))();
    }
    break;
  case 6:
    if (DAT_10013ef0 != (int *)0x0) {
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x34))();
      iVar6 = **(int **)(*(int *)(param_1 + 4) + 0x18);
      FUN_100013d0(DAT_10013ef0,unaff_EDI);
      (**(code **)(iVar6 + 0x58))();
    }
    break;
  case 7:
    if (DAT_10013ef0 != (int *)0x0) {
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x34))();
      iVar6 = **(int **)(*(int *)(param_1 + 4) + 0x18);
      FUN_100014a0(DAT_10013ef0,unaff_EDI);
      (**(code **)(iVar6 + 0x58))();
    }
    break;
  case 8:
    if (DAT_10013ef0 != (int *)0x0) {
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x34))();
      iVar6 = **(int **)(*(int *)(param_1 + 4) + 0x18);
      FUN_10001580(DAT_10013ef0,unaff_EDI);
      (**(code **)(iVar6 + 0x58))();
    }
    break;
  case 9:
    if (DAT_10013ef0 != (int *)0x0) {
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x34))();
      ppuStack_1c4 = *(undefined4 ***)(*(int *)(param_2 + 0x18) + 0xc);
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x34))();
      iVar6 = **(int **)(*(int *)(param_1 + 4) + 0x18);
      dStack_1f8 = (double)CONCAT44(0x10002ae1,in_stack_fffffe08);
      FUN_100015d0(DAT_10013ef0,(int)piVar16,uStack_1a4);
      dStack_1f8 = (double)CONCAT44(0x10002aec,in_stack_fffffe08);
      (**(code **)(iVar6 + 0x58))();
    }
    break;
  case 10:
    if (DAT_10013ef0 != (int *)0x0) {
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x34))();
      iVar6 = **(int **)(*(int *)(param_1 + 4) + 0x18);
      FUN_10001610(DAT_10013ef0,unaff_EDI);
      (**(code **)(iVar6 + 0x58))();
    }
    break;
  case 0xb:
    if (DAT_10013ef0 != (int *)0x0) {
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x34))();
      ppuStack_1c4 = *(undefined4 ***)(*(int *)(param_2 + 0x18) + 0xc);
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x34))();
      iVar6 = **(int **)(*(int *)(param_1 + 4) + 0x18);
      dStack_1f8 = (double)CONCAT44(0x10002bc3,in_stack_fffffe08);
      FUN_10001660(DAT_10013ef0,(int)piVar16,uStack_1a4);
      dStack_1f8 = (double)CONCAT44(0x10002bce,in_stack_fffffe08);
      (**(code **)(iVar6 + 0x58))();
    }
    break;
  case 0xc:
    if (DAT_10013ef0 != (int *)0x0) {
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x34))();
      iVar6 = **(int **)(*(int *)(param_1 + 4) + 0x18);
      FUN_100016e0(DAT_10013ef0,unaff_EDI);
      (**(code **)(iVar6 + 0x58))();
    }
    break;
  case 0xd:
    if (DAT_10013ef0 != (int *)0x0) {
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x34))();
      ppuStack_1c4 = *(undefined4 ***)(*(int *)(param_2 + 0x18) + 0xc);
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x34))();
      iVar6 = **(int **)(*(int *)(param_1 + 4) + 0x18);
      dStack_1f8 = (double)CONCAT44(0x10002ca5,in_stack_fffffe08);
      FUN_100016a0(DAT_10013ef0,(int)piVar16,uStack_1a4);
      dStack_1f8 = (double)CONCAT44(0x10002cb0,in_stack_fffffe08);
      (**(code **)(iVar6 + 0x58))();
    }
    break;
  case 0xe:
    if (DAT_10013ef0 != (int *)0x0) {
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x34))();
      iVar6 = **(int **)(*(int *)(param_1 + 4) + 0x18);
      FUN_10001730(DAT_10013ef0,unaff_EDI);
      (**(code **)(iVar6 + 0x58))();
    }
    break;
  case 0xf:
    if (DAT_10013ef0 != (int *)0x0) {
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x34))();
      ppuStack_1c4 = *(undefined4 ***)(*(int *)(param_2 + 0x18) + 0xc);
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x34))();
      iVar6 = **(int **)(*(int *)(param_1 + 4) + 0x18);
      dStack_1f8 = (double)CONCAT44(0x10002d87,in_stack_fffffe08);
      FUN_10001780(DAT_10013ef0,(int)piVar16,uStack_1a4);
      dStack_1f8 = (double)CONCAT44(0x10002d92,in_stack_fffffe08);
      (**(code **)(iVar6 + 0x58))();
    }
    break;
  case 0x10:
    if (DAT_10013ef0 != (int *)0x0) {
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x34))();
      iVar6 = **(int **)(*(int *)(param_1 + 4) + 0x18);
      FUN_10001820(DAT_10013ef0,unaff_EDI);
      (**(code **)(iVar6 + 0x58))();
    }
    break;
  case 0x11:
    if (DAT_10013ef0 != (int *)0x0) {
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x34))();
      ppuStack_1c4 = *(undefined4 ***)(*(int *)(param_2 + 0x18) + 0xc);
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x34))();
      FUN_100017c0(DAT_10013ef0,unaff_EBX,aiStack_18c[0]);
    }
    break;
  case 0x12:
    if (DAT_10013ef0 != (int *)0x0) {
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x34))();
      iVar6 = **(int **)(*(int *)(param_1 + 4) + 0x18);
      FUN_10001870(DAT_10013ef0,unaff_EDI);
      (**(code **)(iVar6 + 0x58))();
    }
    break;
  case 0x13:
    if ((DAT_10013ef0 != (int *)0x0) &&
       (bVar5 = FUN_100018c0(DAT_10013ef0,auStack_178), CONCAT31(extraout_var_01,bVar5) != 0)) {
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x58))();
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x58))();
      dStack_1f8 = (double)CONCAT44(0x10002ed2,in_stack_fffffe08);
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x58))();
      dStack_1f8 = (double)CONCAT44(&pvStack_1b0,uStack_148);
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x58))();
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x1c) + 0xc))();
      pppuStack_214 = (undefined4 ***)0x10002f0a;
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x1c) + 0x10))();
      pppuStack_214 = (undefined4 ***)&stack0xfffffe28;
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x1c) + 0x10))();
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x1c) + 0x10))();
      ppppvStack_234 = *(void *****)(*(int *)(param_1 + 4) + 0x1c);
      pppvStack_238 = (void ***)0x10002f40;
      (*(code *)(*ppppvStack_234)[4])();
      pppvStack_238 = &ppuStack_218;
      piStack_23c = *(int **)(*(int *)(param_1 + 4) + 0x18);
      piStack_240 = (int *)0x10002f51;
      (**(code **)(*piStack_23c + 0x30))();
      piStack_240 = (int *)&stack0xfffffdfc;
      piStack_244 = *(int **)(*(int *)(param_1 + 4) + 0x18);
      uStack_24c = (double)CONCAT44(0x10002f62,(undefined4)uStack_24c);
      (**(code **)(*piStack_244 + 0x30))();
      piVar16 = *(int **)(*(int *)(param_1 + 4) + 0x18);
      uStack_24c = (double)CONCAT44(&stack0xfffffde0,piVar16);
      piStack_250 = (int *)0x10002f73;
      (**(code **)(*piVar16 + 0x30))();
      piStack_250 = (int *)&stack0xfffffdf4;
      ppppuStack_254 = *(undefined4 *****)(*(int *)(param_1 + 4) + 0x18);
      uStack_25c = (double)CONCAT44(0x10002f84,(undefined4)uStack_25c);
      (**(code **)((int)*ppppuStack_254 + 0x30))();
    }
    break;
  case 0x14:
    iVar6 = (**(code **)**(undefined4 **)(*(int *)(param_1 + 4) + 8))();
    if (iVar6 != 0) break;
    (**(code **)(*apiStack_180[0] + 0xc))();
    (**(code **)(*piStack_190 + 8))();
    pcVar9 = s_Projector_100106d8;
    pbVar7 = (byte *)&uStack_1a8;
    do {
      bVar2 = *pbVar7;
      bVar5 = bVar2 < (byte)*pcVar9;
      if (bVar2 != *pcVar9) {
LAB_10002623:
        iVar6 = (1 - (uint)bVar5) - (uint)(bVar5 != 0);
        goto LAB_10002628;
      }
      if (bVar2 == 0) break;
      bVar2 = pbVar7[1];
      bVar5 = bVar2 < (byte)pcVar9[1];
      if (bVar2 != pcVar9[1]) goto LAB_10002623;
      pbVar7 = pbVar7 + 2;
      pcVar9 = pcVar9 + 2;
    } while (bVar2 != 0);
    iVar6 = 0;
LAB_10002628:
    if ((iVar6 != 0) || (DAT_10013ef0 != (int *)0x0)) break;
    (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0xa8))();
    pvStack_194 = (void *)FUN_10004730(0x18);
    uStack_10 = 1;
    if (pvStack_194 == (void *)0x0) {
      DAT_10013ef0 = (int *)0x0;
    }
    else {
      DAT_10013ef0 = FUN_10001000(pvStack_194,aiStack_18c[0]);
    }
    uStack_10 = 0xffffffff;
    bVar5 = FUN_10001370(DAT_10013ef0);
    iVar6 = CONCAT31(extraout_var_00,bVar5);
joined_r0x1000269d:
    if (iVar6 == 0) {
      if (DAT_10013ef0 != (int *)0x0) {
LAB_1000416a:
        piVar16 = DAT_10013ef0;
        FUN_10001130(DAT_10013ef0);
        FUN_10004720((undefined *)piVar16);
      }
      DAT_10013ef0 = (int *)0x0;
    }
    else {
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x58))();
    }
    break;
  case 0x15:
    if ((DAT_10013ef0 != (int *)0x0) &&
       (bVar5 = FUN_100018f0(DAT_10013ef0,abStack_1a0), CONCAT31(extraout_var_03,bVar5) != 0)) {
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x60))();
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x60))();
      dStack_1f8 = (double)unaff_EBP;
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x60))();
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x1c) + 0xc))();
      pppuStack_214 = (undefined4 ***)0x1000330d;
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x1c) + 0x10))();
      pppuStack_214 = &pppvStack_1f4;
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x1c) + 0x10))();
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x1c) + 0x10))();
      ppppvStack_234 = (void ****)0x10003342;
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x30))();
      ppppvStack_234 = &pppuStack_214;
      pppvStack_238 = *(void ****)(*(int *)(param_1 + 4) + 0x18);
      piStack_23c = (int *)0x10003353;
      (**(code **)((int)*pppvStack_238 + 0x30))();
      piStack_23c = (int *)&stack0xfffffe00;
      piStack_240 = *(int **)(*(int *)(param_1 + 4) + 0x18);
      piStack_244 = (int *)0x10003364;
      (**(code **)(*piStack_240 + 0x30))();
    }
    break;
  case 0x16:
    if (DAT_10013ef0 != (int *)0x0) {
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x3c))();
      uVar18 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 8);
      ppuStack_1c4 = *(undefined4 ***)(*(int *)(param_2 + 0x18) + 0xc);
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x3c))();
      uVar17 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 0x10);
      uVar14 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 0x14);
      dStack_1f8 = (double)CONCAT44(0x100033e9,in_stack_fffffe08);
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x3c))();
      iVar6 = **(int **)(*(int *)(param_1 + 4) + 0x18);
      bVar5 = FUN_10001920(DAT_10013ef0,(float)(double)CONCAT44(uVar14,uVar17),
                           (float)(double)CONCAT44(uVar18,piVar16),
                           (float)(double)CONCAT44(unaff_EDI,ppuStack_1c4));
      dStack_1f8 = (double)CONCAT44(pppvStack_1f4,CONCAT31(extraout_var_04,bVar5));
      (**(code **)(iVar6 + 0x58))();
    }
    break;
  case 0x17:
    if ((DAT_10013ef0 != (int *)0x0) &&
       (bVar5 = FUN_10001950(DAT_10013ef0,abStack_1a0,aiStack_18c),
       CONCAT31(extraout_var_02,bVar5) != 0)) {
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x60))();
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x60))();
      dStack_1f8 = (double)unaff_EBP;
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x60))();
      pppvVar11 = pppvVar1;
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x1c) + 0xc))();
      pppuStack_214 = (undefined4 ***)0x1000301e;
      pppvVar10 = pppvVar1;
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x1c) + 0x10))();
      pppuStack_214 = &pppvStack_1f4;
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x1c) + 0x10))();
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x1c) + 0x10))();
      ppppvStack_234 = (void ****)0x10003053;
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x30))();
      ppppvStack_234 = &pppuStack_214;
      pppvStack_238 = *(void ****)(*(int *)(param_1 + 4) + 0x18);
      piStack_23c = (int *)0x10003064;
      (**(code **)((int)*pppvStack_238 + 0x30))();
      piStack_23c = (int *)&stack0xfffffe00;
      piStack_240 = *(int **)(*(int *)(param_1 + 4) + 0x18);
      piStack_244 = (int *)0x10003075;
      (**(code **)(*piStack_240 + 0x30))();
      piStack_244 = (int *)&stack0xfffffde4;
      piStack_250 = *(int **)(*(int *)(param_1 + 4) + 0x18);
      uStack_24c = (double)(float)pppvVar11;
      ppppuStack_254 = (undefined4 ****)0x10003090;
      (**(code **)(*piStack_250 + 0x60))();
      ppppuStack_254 = &ppppvStack_234;
      piStack_260 = *(int **)(*(int *)(param_1 + 4) + 0x18);
      uStack_25c = (double)(float)pppvVar10;
      puStack_264 = (undefined1 *)0x100030ab;
      (**(code **)(*piStack_260 + 0x60))();
      puStack_264 = &stack0xfffffdd8;
      piStack_270 = *(int **)(*(int *)(param_1 + 4) + 0x18);
      dStack_26c = (double)(float)ppuStack_218;
      puStack_274 = (undefined8 *)0x100030c6;
      (**(code **)(*piStack_270 + 0x60))();
      puStack_274 = &uStack_24c;
      piStack_27c = *(int **)(*(int *)(param_1 + 4) + 0x1c);
      ppiStack_280 = (int **)0x100030d8;
      ppuStack_278 = pppvVar1;
      (**(code **)(*piStack_27c + 0x10))();
      ppiStack_280 = &piStack_260;
      piVar16 = *(int **)(*(int *)(param_1 + 4) + 0x1c);
      (**(code **)(*piVar16 + 0x10))(piVar16,pppvVar1);
      piVar16 = *(int **)(*(int *)(param_1 + 4) + 0x1c);
      (**(code **)(*piVar16 + 0x10))(piVar16,pppvVar1,&piStack_250);
      piVar16 = *(int **)(*(int *)(param_1 + 4) + 0x18);
      (**(code **)(*piVar16 + 0x30))(piVar16,&piStack_270);
      piVar16 = *(int **)(*(int *)(param_1 + 4) + 0x18);
      (**(code **)(*piVar16 + 0x30))(piVar16,&ppiStack_280);
      piVar16 = *(int **)(*(int *)(param_1 + 4) + 0x18);
      (**(code **)(*piVar16 + 0x30))(piVar16,&dStack_26c);
    }
    break;
  case 0x18:
    if (DAT_10013ef0 != (int *)0x0) {
      piVar16 = *(int **)(*(int *)(param_1 + 4) + 0x18);
      (**(code **)(*piVar16 + 0x3c))();
      uVar18 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 8);
      ppuStack_1c4 = *(undefined4 ***)(*(int *)(param_2 + 0x18) + 0xc);
      piVar15 = *(int **)(*(int *)(param_1 + 4) + 0x18);
      (**(code **)(*piVar15 + 0x3c))();
      uVar17 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 0x10);
      uVar14 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 0x14);
      piVar12 = *(int **)(*(int *)(param_1 + 4) + 0x18);
      dStack_1f8 = (double)CONCAT44(0x100031b4,in_stack_fffffe08);
      (**(code **)(*piVar12 + 0x3c))();
      uVar4 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 0x1c);
      dStack_1f8 = (double)CONCAT44(&stack0xfffffe48,&stack0xfffffe20);
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x3c))();
      uVar13 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 0x20);
      uStack_1e8 = (double)CONCAT44(piVar15,*(undefined4 *)(*(int *)(param_2 + 0x18) + 0x24));
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x3c))();
      dStack_1f8 = *(double *)(*(int *)(param_2 + 0x18) + 0x28);
      pppuStack_214 = *(undefined4 ****)(*(int *)(param_1 + 4) + 0x18);
      ppuStack_218 = (undefined4 **)0x10003229;
      (*(code *)(*pppuStack_214)[0xf])();
      iVar6 = **(int **)(*(int *)(param_1 + 4) + 0x18);
      ppppvStack_234 = (void ****)0x1000326d;
      ppuStack_218 = pppvVar1;
      FUN_10001980(DAT_10013ef0,(float)uStack_1e8,(float)(double)CONCAT44(ppuStack_1c4,uVar18),
                   (float)(double)CONCAT44(uVar14,uVar17),(float)(double)CONCAT44(piVar16,uVar4),
                   (float)dStack_1f8,(float)(double)CONCAT44(uVar13,piVar12));
      (**(code **)(iVar6 + 0x58))();
    }
    break;
  case 0x19:
    if ((DAT_10013ef0 != (int *)0x0) &&
       (bVar5 = FUN_100019c0(DAT_10013ef0,abStack_1a0), CONCAT31(extraout_var_05,bVar5) != 0)) {
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x60))();
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x60))();
      dStack_1f8 = (double)unaff_EBP;
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x60))();
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x1c) + 0xc))();
      pppuStack_214 = (undefined4 ***)0x100034b5;
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x1c) + 0x10))();
      pppuStack_214 = &pppvStack_1f4;
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x1c) + 0x10))();
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x1c) + 0x10))();
      ppppvStack_234 = (void ****)0x100034ea;
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x30))();
      ppppvStack_234 = &pppuStack_214;
      pppvStack_238 = *(void ****)(*(int *)(param_1 + 4) + 0x18);
      piStack_23c = (int *)0x100034fb;
      (**(code **)((int)*pppvStack_238 + 0x30))();
      piStack_23c = (int *)&stack0xfffffe00;
      piStack_240 = *(int **)(*(int *)(param_1 + 4) + 0x18);
      piStack_244 = (int *)0x1000350c;
      (**(code **)(*piStack_240 + 0x30))();
    }
    break;
  case 0x1a:
    if (DAT_10013ef0 != (int *)0x0) {
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x3c))();
      uVar18 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 8);
      ppuStack_1c4 = *(undefined4 ***)(*(int *)(param_2 + 0x18) + 0xc);
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x3c))();
      uVar17 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 0x10);
      uVar14 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 0x14);
      dStack_1f8 = (double)CONCAT44(0x10003591,in_stack_fffffe08);
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x3c))();
      iVar6 = **(int **)(*(int *)(param_1 + 4) + 0x18);
      bVar5 = FUN_100019f0(DAT_10013ef0,(float)(double)CONCAT44(uVar14,uVar17),
                           (float)(double)CONCAT44(uVar18,piVar16),
                           (float)(double)CONCAT44(unaff_EDI,ppuStack_1c4));
      dStack_1f8 = (double)CONCAT44(pppvStack_1f4,CONCAT31(extraout_var_06,bVar5));
      (**(code **)(iVar6 + 0x58))();
    }
    break;
  case 0x1b:
    if ((DAT_10013ef0 != (int *)0x0) &&
       (bVar5 = FUN_10001a20(DAT_10013ef0,aiStack_18c), CONCAT31(extraout_var_07,bVar5) != 0)) {
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x60))();
    }
    break;
  case 0x1c:
    if (DAT_10013ef0 != (int *)0x0) {
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x3c))();
      iVar6 = **(int **)(*(int *)(param_1 + 4) + 0x18);
      FUN_10001a50(DAT_10013ef0,(float)(double)CONCAT44(uStack_1a8,uStack_1ac));
      (**(code **)(iVar6 + 0x58))();
    }
    break;
  case 0x1d:
    if ((DAT_10013ef0 != (int *)0x0) &&
       (bVar5 = FUN_10001a80(DAT_10013ef0,aiStack_18c), CONCAT31(extraout_var_08,bVar5) != 0)) {
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x60))();
    }
    break;
  case 0x1e:
    if (DAT_10013ef0 != (int *)0x0) {
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x3c))();
      iVar6 = **(int **)(*(int *)(param_1 + 4) + 0x18);
      FUN_10001ab0(DAT_10013ef0,(float)(double)CONCAT44(uStack_1a8,uStack_1ac));
      (**(code **)(iVar6 + 0x58))();
    }
    break;
  case 0x1f:
    if (DAT_10013ef0 != (int *)0x0) {
      fVar3 = *(float *)(*(int *)(param_2 + 0x18) + 4);
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x34))();
      bVar5 = FUN_10001ae0(DAT_10013ef0,unaff_EBX,abStack_1a0);
      if (CONCAT31(extraout_var_09,bVar5) != 0) {
        (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x60))();
        (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x60))();
        dStack_1f8 = (double)fVar3;
        (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x60))();
        (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x1c) + 0xc))();
        pppuStack_214 = (undefined4 ***)0x100037c0;
        (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x1c) + 0x10))();
        pppuStack_214 = &pppvStack_1f4;
        (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x1c) + 0x10))();
        (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x1c) + 0x10))();
        ppppvStack_234 = (void ****)0x100037f5;
        (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x30))();
        ppppvStack_234 = &pppuStack_214;
        pppvStack_238 = *(void ****)(*(int *)(param_1 + 4) + 0x18);
        piStack_23c = (int *)0x10003806;
        (**(code **)((int)*pppvStack_238 + 0x30))();
        piStack_23c = (int *)&stack0xfffffe00;
        piStack_240 = *(int **)(*(int *)(param_1 + 4) + 0x18);
        piStack_244 = (int *)0x10003817;
        (**(code **)(*piStack_240 + 0x30))();
      }
    }
    break;
  case 0x20:
    if (DAT_10013ef0 != (int *)0x0) {
      piVar15 = *(int **)(*(int *)(param_1 + 4) + 0x18);
      (**(code **)(*piVar15 + 0x34))();
      ppuStack_1c4 = *(undefined4 ***)(*(int *)(param_2 + 0x18) + 0xc);
      piVar12 = *(int **)(*(int *)(param_1 + 4) + 0x18);
      (**(code **)(*piVar12 + 0x3c))();
      uVar18 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 0x10);
      uVar17 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 0x14);
      dStack_1f8 = (double)CONCAT44(0x1000389c,in_stack_fffffe08);
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x3c))();
      uVar14 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 0x18);
      uVar4 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 0x1c);
      dStack_1f8 = (double)CONCAT44(&ppuStack_1c4,&stack0xfffffe20);
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x3c))();
      iVar6 = **(int **)(*(int *)(param_1 + 4) + 0x18);
      pppuStack_214 = (undefined4 ***)0x100038f4;
      FUN_10001b30(DAT_10013ef0,(int)piVar12,(float)(double)CONCAT44(uVar4,uVar14),
                   (float)(double)CONCAT44(uVar18,piVar15),(float)(double)CONCAT44(piVar16,uVar17));
      (**(code **)(iVar6 + 0x58))();
    }
    break;
  case 0x21:
    if (DAT_10013ef0 != (int *)0x0) {
      fVar3 = *(float *)(*(int *)(param_2 + 0x18) + 4);
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x34))();
      bVar5 = FUN_10001b80(DAT_10013ef0,unaff_EBX,abStack_1a0);
      if (CONCAT31(extraout_var_10,bVar5) != 0) {
        (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x60))();
        (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x60))();
        dStack_1f8 = (double)fVar3;
        (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x60))();
        (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x1c) + 0xc))();
        pppuStack_214 = (undefined4 ***)0x100039c3;
        (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x1c) + 0x10))();
        pppuStack_214 = &pppvStack_1f4;
        (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x1c) + 0x10))();
        (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x1c) + 0x10))();
        ppppvStack_234 = (void ****)0x100039f8;
        (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x30))();
        ppppvStack_234 = &pppuStack_214;
        pppvStack_238 = *(void ****)(*(int *)(param_1 + 4) + 0x18);
        piStack_23c = (int *)0x10003a09;
        (**(code **)((int)*pppvStack_238 + 0x30))();
        piStack_23c = (int *)&stack0xfffffe00;
        piStack_240 = *(int **)(*(int *)(param_1 + 4) + 0x18);
        piStack_244 = (int *)0x10003a1a;
        (**(code **)(*piStack_240 + 0x30))();
      }
    }
    break;
  case 0x22:
    if (DAT_10013ef0 != (int *)0x0) {
      piVar15 = *(int **)(*(int *)(param_1 + 4) + 0x18);
      (**(code **)(*piVar15 + 0x34))();
      ppuStack_1c4 = *(undefined4 ***)(*(int *)(param_2 + 0x18) + 0xc);
      piVar12 = *(int **)(*(int *)(param_1 + 4) + 0x18);
      (**(code **)(*piVar12 + 0x3c))();
      uVar18 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 0x10);
      uVar17 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 0x14);
      dStack_1f8 = (double)CONCAT44(0x10003a9f,in_stack_fffffe08);
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x3c))();
      uVar14 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 0x18);
      uVar4 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 0x1c);
      dStack_1f8 = (double)CONCAT44(&ppuStack_1c4,&stack0xfffffe20);
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x3c))();
      iVar6 = **(int **)(*(int *)(param_1 + 4) + 0x18);
      pppuStack_214 = (undefined4 ***)0x10003af7;
      FUN_10001bd0(DAT_10013ef0,(int)piVar12,(float)(double)CONCAT44(uVar4,uVar14),
                   (float)(double)CONCAT44(uVar18,piVar15),(float)(double)CONCAT44(piVar16,uVar17));
      (**(code **)(iVar6 + 0x58))();
    }
    break;
  case 0x23:
    if (DAT_10013ef0 != (int *)0x0) {
      fVar3 = *(float *)(*(int *)(param_2 + 0x18) + 4);
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x34))();
      bVar5 = FUN_10001c20(DAT_10013ef0,unaff_EBX,abStack_1a0);
      if (CONCAT31(extraout_var_11,bVar5) != 0) {
        (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x60))();
        (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x60))();
        dStack_1f8 = (double)fVar3;
        (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x60))();
        (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x1c) + 0xc))();
        pppuStack_214 = (undefined4 ***)0x10003bc6;
        (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x1c) + 0x10))();
        pppuStack_214 = &pppvStack_1f4;
        (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x1c) + 0x10))();
        (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x1c) + 0x10))();
        ppppvStack_234 = (void ****)0x10003bfb;
        (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x30))();
        ppppvStack_234 = &pppuStack_214;
        pppvStack_238 = *(void ****)(*(int *)(param_1 + 4) + 0x18);
        piStack_23c = (int *)0x10003c0c;
        (**(code **)((int)*pppvStack_238 + 0x30))();
        piStack_23c = (int *)&stack0xfffffe00;
        piStack_240 = *(int **)(*(int *)(param_1 + 4) + 0x18);
        piStack_244 = (int *)0x10003c1d;
        (**(code **)(*piStack_240 + 0x30))();
      }
    }
    break;
  case 0x24:
    if (DAT_10013ef0 != (int *)0x0) {
      piVar15 = *(int **)(*(int *)(param_1 + 4) + 0x18);
      (**(code **)(*piVar15 + 0x34))();
      ppuStack_1c4 = *(undefined4 ***)(*(int *)(param_2 + 0x18) + 0xc);
      piVar12 = *(int **)(*(int *)(param_1 + 4) + 0x18);
      (**(code **)(*piVar12 + 0x3c))();
      uVar18 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 0x10);
      uVar17 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 0x14);
      dStack_1f8 = (double)CONCAT44(0x10003ca2,in_stack_fffffe08);
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x3c))();
      uVar14 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 0x18);
      uVar4 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 0x1c);
      dStack_1f8 = (double)CONCAT44(&ppuStack_1c4,&stack0xfffffe20);
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x3c))();
      iVar6 = **(int **)(*(int *)(param_1 + 4) + 0x18);
      pppuStack_214 = (undefined4 ***)0x10003cfa;
      FUN_10001c70(DAT_10013ef0,(int)piVar12,(float)(double)CONCAT44(uVar4,uVar14),
                   (float)(double)CONCAT44(uVar18,piVar15),(float)(double)CONCAT44(piVar16,uVar17));
      (**(code **)(iVar6 + 0x58))();
    }
    break;
  case 0x25:
    if (DAT_10013ef0 != (int *)0x0) {
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x34))();
      iVar6 = **(int **)(*(int *)(param_1 + 4) + 0x18);
      FUN_10001cc0(DAT_10013ef0,unaff_EDI);
      (**(code **)(iVar6 + 0x58))();
    }
    break;
  case 0x26:
    if (DAT_10013ef0 != (int *)0x0) {
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x34))();
      ppuStack_1c4 = *(undefined4 ***)(*(int *)(param_2 + 0x18) + 0xc);
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x34))();
      iVar6 = **(int **)(*(int *)(param_1 + 4) + 0x18);
      dStack_1f8 = (double)CONCAT44(0x10003ddc,in_stack_fffffe08);
      FUN_10001d10(DAT_10013ef0,(int)piVar16,uStack_1a4);
      dStack_1f8 = (double)CONCAT44(0x10003de7,in_stack_fffffe08);
      (**(code **)(iVar6 + 0x58))();
    }
    break;
  case 0x27:
    if (DAT_10013ef0 != (int *)0x0) {
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x34))();
      bVar5 = FUN_10001db0(DAT_10013ef0,unaff_EBX,aiStack_18c,apiStack_180);
      if (CONCAT31(extraout_var_13,bVar5) != 0) {
        (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x58))();
        (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x58))();
        (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x1c) + 0xc))();
        piVar16 = *(int **)(*(int *)(param_1 + 4) + 0x1c);
        dStack_1f8 = (double)CONCAT44(pppvVar1,piVar16);
        (**(code **)(*piVar16 + 0x10))();
        (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x1c) + 0x10))();
        (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x30))();
        pppuStack_214 = *(undefined4 ****)(*(int *)(param_1 + 4) + 0x18);
        ppuStack_218 = (undefined4 **)0x10003f72;
        (*(code *)(*pppuStack_214)[0xc])();
      }
    }
    break;
  case 0x28:
    if (DAT_10013ef0 != (int *)0x0) {
      piVar16 = *(int **)(*(int *)(param_1 + 4) + 0x18);
      (**(code **)(*piVar16 + 0x34))();
      ppuStack_1c4 = *(undefined4 ***)(*(int *)(param_2 + 0x18) + 0xc);
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x34))();
      dStack_1f8 = (double)CONCAT44(0x10003e6c,in_stack_fffffe08);
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x34))();
      iVar6 = **(int **)(*(int *)(param_1 + 4) + 0x18);
      bVar5 = FUN_10001d60(DAT_10013ef0,(int)piVar16,uStack_1a4,pvStack_1b0);
      dStack_1f8 = (double)CONCAT44(pppvStack_1f4,CONCAT31(extraout_var_12,bVar5));
      (**(code **)(iVar6 + 0x58))();
    }
    break;
  case 0x29:
    if (DAT_10013ef0 != (int *)0x0) {
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x34))();
      bVar5 = FUN_10001e00(DAT_10013ef0,unaff_EBX,aiStack_18c);
      if (CONCAT31(extraout_var_14,bVar5) != 0) {
        (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x60))();
      }
    }
    break;
  case 0x2a:
    if (DAT_10013ef0 != (int *)0x0) {
      uVar18 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 4);
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x34))();
      ppuStack_1c4 = *(undefined4 ***)(*(int *)(param_2 + 0x18) + 0xc);
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x3c))();
      iVar6 = **(int **)(*(int *)(param_1 + 4) + 0x18);
      dStack_1f8 = (double)CONCAT44(0x1000405c,in_stack_fffffe08);
      FUN_10001e50(DAT_10013ef0,(int)piVar16,(float)(double)CONCAT44(unaff_EBX,uVar18));
      dStack_1f8 = (double)CONCAT44(0x10004067,in_stack_fffffe08);
      (**(code **)(iVar6 + 0x58))();
    }
    break;
  case 0x2b:
    if (DAT_10013ef0 != (int *)0x0) {
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x34))();
      bVar5 = FUN_10001ea0(DAT_10013ef0,unaff_EBX,aiStack_18c);
      if (CONCAT31(extraout_var_15,bVar5) != 0) {
        (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x60))();
      }
    }
    break;
  case 0x2c:
    if (DAT_10013ef0 != (int *)0x0) {
      uVar18 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 4);
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x34))();
      ppuStack_1c4 = *(undefined4 ***)(*(int *)(param_2 + 0x18) + 0xc);
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x3c))();
      iVar6 = **(int **)(*(int *)(param_1 + 4) + 0x18);
      dStack_1f8 = (double)CONCAT44(0x10004151,in_stack_fffffe08);
      FUN_10001ef0(DAT_10013ef0,(int)piVar16,(float)(double)CONCAT44(unaff_EBX,uVar18));
      dStack_1f8 = (double)CONCAT44(0x1000415c,in_stack_fffffe08);
      (**(code **)(iVar6 + 0x58))();
    }
    break;
  case 0x2d:
    if (DAT_10013ef0 == (int *)0x0) break;
    goto LAB_1000416a;
  }
  *unaff_FS_OFFSET = uStack_18;
  return 0;
}



/* ==== FUN_10004260 @ 10004260 ==== 
 * signature: undefined4 __stdcall FUN_10004260(undefined4 param_1)
 * body: 10004260-10004270
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_10004260(undefined4 param_1)

{
  _DAT_10013ef4 = param_1;
  return 1;
}



/* ==== FUN_10004280 @ 10004280 ==== 
 * signature: undefined4 __stdcall FUN_10004280(int * param_1, int * param_2)
 * body: 10004280-100042bd
 */

undefined4 FUN_10004280(int *param_1,int *param_2)

{
  if ((((*param_1 == *param_2) && (param_1[1] == param_2[1])) && (param_1[2] == param_2[2])) &&
     (param_1[3] == param_2[3])) {
    return 1;
  }
  return 0;
}



/* ==== FUN_100042c0 @ 100042c0 ==== 
 * signature: int __stdcall FUN_100042c0(undefined4 param_1, int * param_2)
 * body: 100042c0-1000430f
 */

int FUN_100042c0(undefined4 param_1,int *param_2)

{
  code *pcVar1;
  int iVar2;
  code *pcVar3;
  
  pcVar1 = *(code **)(*param_2 + 0xc);
  iVar2 = (*pcVar1)(param_2,param_1);
  if (iVar2 == 0) {
    while( true ) {
      pcVar3 = (code *)FUN_10004c00(0);
      FUN_10004c00(pcVar3);
      if (pcVar3 == (code *)0x0) break;
      (*pcVar3)(param_1);
      iVar2 = (*pcVar1)(param_2,param_1);
      if (iVar2 != 0) {
        return iVar2;
      }
    }
    iVar2 = 0;
  }
  return iVar2;
}



/* ==== FUN_10004310 @ 10004310 ==== 
 * signature: undefined __stdcall FUN_10004310(undefined4 param_1, int * param_2)
 * body: 10004310-10004321
 */

void FUN_10004310(undefined4 param_1,int *param_2)

{
  (**(code **)(*param_2 + 0x10))(param_2,param_1);
  return;
}



/* ==== DllGetClassObject @ 10004330 ==== 
 * signature: HRESULT __stdcall DllGetClassObject(IID * rclsid, IID * riid, LPVOID * ppv)
 * body: 10004330-10004337
 */

HRESULT DllGetClassObject(IID *rclsid,IID *riid,LPVOID *ppv)

{
                    /* 0x4330  4  DllGetClassObject */
  return -0x7ffbfffb;
}



/* ==== DllCanUnloadNow @ 10004340 ==== 
 * signature: HRESULT __stdcall DllCanUnloadNow(void)
 * body: 10004340-1000434e
 */

HRESULT DllCanUnloadNow(void)

{
                    /* 0x4340  1  DllCanUnloadNow */
  return -(uint)(DAT_10013ef8 != 0) & 0x80040003;
}



/* ==== FUN_10004350 @ 10004350 ==== 
 * signature: undefined4 __stdcall FUN_10004350(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 * param_6)
 * body: 10004350-10004379
 */

undefined4
FUN_10004350(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 *param_6)

{
  *(undefined4 *)*param_6 = param_3;
  *(undefined4 *)param_6[1] = param_4;
  *(undefined4 *)param_6[2] = param_5;
  *(undefined1 *)(param_6 + 3) = 1;
  return 1;
}



/* ==== DllGetClassForm @ 10004380 ==== 
 * signature: int __stdcall DllGetClassForm(int * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 10004380-100043cd
 */

int DllGetClassForm(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  char local_4;
  
                    /* 0x4380  2  DllGetClassForm */
  local_10 = param_2;
  local_c = param_3;
  local_8 = param_4;
  local_4 = '\0';
  FUN_100043d0(param_1,FUN_10004350,(undefined *)0x0,&local_10);
  return (-(uint)(local_4 != '\0') & 0x7ffbfffb) + 0x80040005;
}



/* ==== FUN_100043d0 @ 100043d0 ==== 
 * signature: int __stdcall FUN_100043d0(int * param_1, undefined * param_2, undefined * param_3, undefined4 param_4)
 * body: 100043d0-100044cb
 */

int FUN_100043d0(int *param_1,undefined *param_2,undefined *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  if ((param_1 == (int *)0x0) || (iVar1 = FUN_10004280(param_1,(int *)&DAT_1000d240), iVar1 != 0)) {
    if (param_2 == (undefined *)0x0) {
      iVar1 = 0;
    }
    else {
      iVar1 = (*(code *)param_2)(&DAT_1000d240,0x1000040,0x18,FUN_10002040,FUN_10002050,param_4);
    }
    if (iVar1 != 0) {
      return iVar1;
    }
    if ((param_3 != (undefined *)0x0) &&
       (iVar1 = (*(code *)param_3)(&DAT_1000d240,0x1000040,&DAT_1000d0a0,0x1000040,FUN_10001fb0,
                                   param_4), iVar1 != 0)) {
      return iVar1;
    }
  }
  iVar1 = 0;
  if ((param_1 == (int *)0x0) || (iVar2 = FUN_10004280(param_1,(int *)&DAT_1000d230), iVar2 != 0)) {
    if (param_2 == (undefined *)0x0) {
      iVar1 = 0;
    }
    else {
      iVar1 = (*(code *)param_2)(&DAT_1000d230,0x1000040,0x20,FUN_100023c0,FUN_10002420,param_4);
    }
    if ((iVar1 == 0) && (param_3 != (undefined *)0x0)) {
      iVar1 = (*(code *)param_3)(&DAT_1000d230,0x1000040,&DAT_1000d220,0x1000040,FUN_10002330,
                                 param_4);
    }
  }
  return iVar1;
}



/* ==== FUN_100044d0 @ 100044d0 ==== 
 * signature: undefined4 __stdcall FUN_100044d0(undefined4 param_1, undefined4 param_2, int * param_3, undefined4 param_4, undefined4 param_5, undefined4 * param_6)
 * body: 100044d0-100044fb
 */

undefined4
FUN_100044d0(undefined4 param_1,undefined4 param_2,int *param_3,undefined4 param_4,
            undefined4 param_5,undefined4 *param_6)

{
  int iVar1;
  
  iVar1 = FUN_10004280(param_3,(int *)*param_6);
  if (iVar1 != 0) {
    param_6[1] = param_5;
    return 1;
  }
  return 0;
}



/* ==== DllGetInterface @ 10004500 ==== 
 * signature: undefined4 __stdcall DllGetInterface(undefined4 param_1, int * param_2, undefined4 param_3, undefined4 param_4)
 * body: 10004500-1000454d
 */

undefined4 DllGetInterface(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 local_8;
  code *local_4;
  
                    /* 0x4500  5  DllGetInterface */
  local_8 = param_3;
  local_4 = (code *)0x0;
  FUN_100043d0(param_2,(undefined *)0x0,FUN_100044d0,&local_8);
  if (local_4 != (code *)0x0) {
    uVar1 = (*local_4)(param_1,param_4);
    return uVar1;
  }
  return 0x80040004;
}



/* ==== FUN_10004550 @ 10004550 ==== 
 * signature: undefined4 __stdcall FUN_10004550(undefined4 * param_1, undefined4 param_2)
 * body: 10004550-100045c6
 */

undefined4 FUN_10004550(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int *in_stack_00000018;
  
  puVar1 = (undefined4 *)in_stack_00000018[1];
  *in_stack_00000018 = *in_stack_00000018 + 1;
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_1;
    puVar1[1] = param_1[1];
    puVar1[2] = param_1[2];
    puVar1[3] = param_1[3];
    *(undefined4 *)(in_stack_00000018[1] + 0x10) = param_2;
    iVar2 = in_stack_00000018[1];
    *(undefined4 *)(iVar2 + 0x14) = 1;
    *(undefined4 *)(iVar2 + 0x18) = 0;
    *(undefined4 *)(iVar2 + 0x1c) = 0xc0;
    *(undefined4 *)(iVar2 + 0x20) = 0x46000000;
    *(undefined4 *)(in_stack_00000018[1] + 0x24) = 1;
    in_stack_00000018[1] = in_stack_00000018[1] + 0x28;
  }
  return 0;
}



/* ==== FUN_100045d0 @ 100045d0 ==== 
 * signature: undefined4 __stdcall FUN_100045d0(undefined4 * param_1, undefined4 param_2, undefined4 * param_3, undefined4 param_4, undefined4 param_5, int * param_6)
 * body: 100045d0-1000463d
 */

undefined4
FUN_100045d0(undefined4 *param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,
            undefined4 param_5,int *param_6)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)param_6[1];
  *param_6 = *param_6 + 1;
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_1;
    puVar1[1] = param_1[1];
    puVar1[2] = param_1[2];
    puVar1[3] = param_1[3];
    *(undefined4 *)(param_6[1] + 0x10) = param_2;
    iVar2 = param_6[1];
    *(undefined4 *)(iVar2 + 0x14) = *param_3;
    *(undefined4 *)(iVar2 + 0x18) = param_3[1];
    *(undefined4 *)(iVar2 + 0x1c) = param_3[2];
    *(undefined4 *)(iVar2 + 0x20) = param_3[3];
    *(undefined4 *)(param_6[1] + 0x24) = param_4;
    param_6[1] = param_6[1] + 0x28;
  }
  return 0;
}



/* ==== DllGetClassInfo @ 10004640 ==== 
 * signature: undefined4 __stdcall DllGetClassInfo(int * param_1)
 * body: 10004640-10004706
 */

undefined4 DllGetClassInfo(int *param_1)

{
  undefined4 *puVar1;
  undefined4 *unaff_retaddr;
  undefined4 local_8;
  undefined4 local_4;
  
                    /* 0x4640  3  DllGetClassInfo */
  local_8 = 0;
  local_4 = 0;
  FUN_100043d0((int *)0x0,FUN_10004550,FUN_100045d0,&local_8);
  puVar1 = (undefined4 *)(**(code **)(*param_1 + 0xc))();
  *unaff_retaddr = puVar1;
  if (puVar1 == (undefined4 *)0x0) {
    return 0x80040002;
  }
  FUN_100043d0((int *)0x0,FUN_10004550,FUN_100045d0,&stack0xfffffff0);
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  puVar1[5] = 0;
  puVar1[6] = 0;
  puVar1[7] = 0;
  puVar1[8] = 0;
  return 0;
}



/* ==== DSOUND.DLL::DirectSoundCreate @ 10004710 ==== 
 * signature: undefined DirectSoundCreate(void)
 * body: 10004710-10004715
 * thunk to: DSOUND.DLL::DirectSoundCreate
 */

void DirectSoundCreate(void)

{
                    /* WARNING: Could not recover jumptable at 0x10004710. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DirectSoundCreate();
  return;
}



/* ==== FUN_10004720 @ 10004720 ==== 
 * signature: undefined __cdecl FUN_10004720(undefined * param_1)
 * body: 10004720-1000472d
 */

void __cdecl FUN_10004720(undefined *param_1)

{
  FUN_10004eb0(param_1);
  return;
}



/* ==== FUN_10004730 @ 10004730 ==== 
 * signature: undefined __cdecl FUN_10004730(uint param_1)
 * body: 10004730-1000473f
 */

void __cdecl FUN_10004730(uint param_1)

{
  FUN_10004f40(param_1,1);
  return;
}



/* ==== __fpmath @ 10004740 ==== 
 * signature: void __cdecl __fpmath(int param_1)
 * body: 10004740-10004756
 * note: Library Function - Single Match  __fpmath  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __fpmath
   
   Library: Visual Studio 1998 Release */

void __cdecl __fpmath(int param_1)

{
  FUN_10004770();
  _DAT_10013f00 = FUN_10005060();
  __setdefaultprecision();
  return;
}



/* ==== FUN_10004760 @ 10004760 ==== 
 * signature: undefined __stdcall FUN_10004760(void)
 * body: 10004760-10004760
 */

void FUN_10004760(void)

{
  return;
}



/* ==== FUN_10004770 @ 10004770 ==== 
 * signature: undefined __stdcall FUN_10004770(void)
 * body: 10004770-100047a7
 */

void FUN_10004770(void)

{
  PTR_FUN_10010714 = FUN_100050f0;
  PTR_FUN_10010710 = FUN_10005550;
  PTR_FUN_10010718 = FUN_10005180;
  PTR_FUN_1001071c = FUN_10005090;
  PTR_FUN_10010720 = FUN_10005160;
  PTR_FUN_10010724 = FUN_10005550;
  return;
}



/* ==== FUN_100047b0 @ 100047b0 ==== 
 * signature: undefined __stdcall FUN_100047b0(undefined * UNRECOVERED_JUMPTABLE)
 * body: 100047b0-100047dc
 */

void FUN_100047b0(undefined *UNRECOVERED_JUMPTABLE)

{
  undefined4 *unaff_FS_OFFSET;
  
  *unaff_FS_OFFSET = *(undefined4 *)*unaff_FS_OFFSET;
                    /* WARNING: Could not recover jumptable at 0x100047db. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)UNRECOVERED_JUMPTABLE)();
  return;
}



/* ==== FUN_100047dd @ 100047dd ==== 
 * signature: undefined __stdcall FUN_100047dd(void)
 * body: 100047dd-100047e5
 */

void FUN_100047dd(void)

{
  return;
}



/* ==== FUN_100047e6 @ 100047e6 ==== 
 * signature: undefined FUN_100047e6(void)
 * body: 100047e6-100047e6
 */

void FUN_100047e6(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100047e7 @ 100047e7 ==== 
 * signature: undefined FUN_100047e7(void)
 * body: 100047e7-100047e7
 */

void FUN_100047e7(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100047e8 @ 100047e8 ==== 
 * signature: undefined FUN_100047e8(void)
 * body: 100047e8-100047e8
 */

void FUN_100047e8(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100047e9 @ 100047e9 ==== 
 * signature: undefined FUN_100047e9(void)
 * body: 100047e9-100047e9
 */

void FUN_100047e9(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100047ea @ 100047ea ==== 
 * signature: undefined FUN_100047ea(void)
 * body: 100047ea-100047ea
 */

void FUN_100047ea(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100047eb @ 100047eb ==== 
 * signature: undefined FUN_100047eb(void)
 * body: 100047eb-100047eb
 */

void FUN_100047eb(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100047ec @ 100047ec ==== 
 * signature: undefined FUN_100047ec(void)
 * body: 100047ec-100047ec
 */

void FUN_100047ec(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100047ed @ 100047ed ==== 
 * signature: undefined FUN_100047ed(void)
 * body: 100047ed-100047ed
 */

void FUN_100047ed(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100047ee @ 100047ee ==== 
 * signature: undefined FUN_100047ee(void)
 * body: 100047ee-100047ee
 */

void FUN_100047ee(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100047ef @ 100047ef ==== 
 * signature: undefined FUN_100047ef(void)
 * body: 100047ef-100047ef
 */

void FUN_100047ef(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100047f0 @ 100047f0 ==== 
 * signature: undefined __stdcall FUN_100047f0(undefined4 param_1, undefined * UNRECOVERED_JUMPTABLE)
 * body: 100047f0-100047f6
 */

void FUN_100047f0(undefined4 param_1,undefined *UNRECOVERED_JUMPTABLE)

{
  LOCK();
  UNLOCK();
                    /* WARNING: Could not recover jumptable at 0x100047f5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)UNRECOVERED_JUMPTABLE)();
  return;
}



/* ==== FUN_10004800 @ 10004800 ==== 
 * signature: undefined __stdcall FUN_10004800(PVOID param_1, PEXCEPTION_RECORD param_2)
 * body: 10004800-10004855
 */

void FUN_10004800(PVOID param_1,PEXCEPTION_RECORD param_2)

{
  undefined4 *puVar1;
  undefined4 *unaff_FS_OFFSET;
  
  puVar1 = (undefined4 *)*unaff_FS_OFFSET;
  RtlUnwind(param_1,(PVOID)0x1000482c,param_2,(PVOID)0x0);
  param_2->ExceptionFlags = param_2->ExceptionFlags & 0xfffffffd;
  *puVar1 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = puVar1;
  return;
}



/* ==== FUN_10004860 @ 10004860 ==== 
 * signature: undefined4 __cdecl FUN_10004860(PEXCEPTION_RECORD param_1, PVOID param_2, DWORD param_3, undefined4 param_4)
 * body: 10004860-1000489b
 */

undefined4 __cdecl
FUN_10004860(PEXCEPTION_RECORD param_1,PVOID param_2,DWORD param_3,undefined4 param_4)

{
  int *in_EAX;
  undefined4 uVar1;
  
  uVar1 = FUN_100055f0(param_1,param_2,param_3,param_4,in_EAX,0,(PVOID)0x0,0);
  return uVar1;
}



/* ==== FUN_100048a0 @ 100048a0 ==== 
 * signature: undefined4 __cdecl FUN_100048a0(undefined4 param_1, undefined4 param_2, undefined4 param_3, int param_4, int param_5)
 * body: 100048a0-100048fa
 */

undefined4 __cdecl
FUN_100048a0(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5)

{
  undefined4 uVar1;
  int *unaff_FS_OFFSET;
  int local_18;
  code *local_14;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
  local_8 = param_4 + 1;
  local_14 = FUN_10004900;
  local_10 = param_2;
  local_c = param_1;
  local_18 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_18;
  uVar1 = __CallSettingFrame_12(param_3,param_1,param_5);
  *unaff_FS_OFFSET = local_18;
  return uVar1;
}



/* ==== FUN_10004900 @ 10004900 ==== 
 * signature: undefined __cdecl FUN_10004900(PEXCEPTION_RECORD param_1, PVOID param_2, DWORD param_3)
 * body: 10004900-10004929
 */

void __cdecl FUN_10004900(PEXCEPTION_RECORD param_1,PVOID param_2,DWORD param_3)

{
  FUN_100055f0(param_1,*(PVOID *)((int)param_2 + 0xc),param_3,0,*(int **)((int)param_2 + 8),
               *(int *)((int)param_2 + 0x10),param_2,0);
  return;
}



/* ==== FUN_10004930 @ 10004930 ==== 
 * signature: undefined4 __cdecl FUN_10004930(undefined4 * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7)
 * body: 10004930-100049fb
 */

undefined4 __cdecl
FUN_10004930(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  DWORD *pDVar1;
  int *unaff_FS_OFFSET;
  undefined4 uVar2;
  undefined4 **ppuVar3;
  undefined4 *local_34;
  undefined4 local_30;
  undefined4 *local_2c;
  code *local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined1 *local_10;
  undefined1 *local_c;
  int local_8;
  
  local_c = &stack0xfffffffc;
  local_10 = &stack0xffffffbc;
  local_28 = FUN_10004a00;
  local_24 = param_5;
  local_20 = param_2;
  local_1c = param_6;
  local_18 = param_7;
  local_8 = 0;
  local_14 = 0x100049cc;
  local_2c = (undefined4 *)*unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_2c;
  local_34 = param_1;
  local_30 = param_3;
  ppuVar3 = &local_34;
  uVar2 = *param_1;
  pDVar1 = FUN_10006120();
  (*(code *)pDVar1[0x1a])(uVar2,ppuVar3);
  if (local_8 == 0) {
    *unaff_FS_OFFSET = (int)local_2c;
  }
  else {
    *local_2c = *(undefined4 *)*unaff_FS_OFFSET;
    *unaff_FS_OFFSET = (int)local_2c;
  }
  return 0;
}



/* ==== FUN_10004a00 @ 10004a00 ==== 
 * signature: undefined4 __cdecl FUN_10004a00(PEXCEPTION_RECORD param_1, PVOID param_2, DWORD param_3)
 * body: 10004a00-10004a76;10004a7c-10004a80
 */

undefined4 __cdecl FUN_10004a00(PEXCEPTION_RECORD param_1,PVOID param_2,DWORD param_3)

{
  undefined4 uVar1;
  
  if ((param_1->ExceptionFlags & 0x66) != 0) {
    *(undefined4 *)((int)param_2 + 0x24) = 1;
    return 1;
  }
  FUN_100055f0(param_1,*(PVOID *)((int)param_2 + 0xc),param_3,0,*(int **)((int)param_2 + 8),
               *(int *)((int)param_2 + 0x10),*(PVOID *)((int)param_2 + 0x14),1);
  if (*(int *)((int)param_2 + 0x24) == 0) {
    FUN_10004800(param_2,param_1);
  }
                    /* WARNING: Could not recover jumptable at 0x10004a74. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)((int)param_2 + 0x18))();
  return uVar1;
}



/* ==== FUN_10004a90 @ 10004a90 ==== 
 * signature: int __cdecl FUN_10004a90(int param_1, int param_2, int param_3, uint * param_4, uint * param_5)
 * body: 10004a90-10004b0e
 */

int __cdecl FUN_10004a90(int param_1,int param_2,int param_3,uint *param_4,uint *param_5)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  iVar2 = *(int *)(param_1 + 0x10);
  uVar5 = *(uint *)(param_1 + 0xc);
  uVar3 = uVar5;
  uVar4 = uVar5;
  while (-1 < param_2) {
    if (uVar5 == 0xffffffff) {
      FUN_100062d0();
    }
    uVar5 = uVar5 - 1;
    iVar1 = iVar2 + uVar5 * 0x14;
    if (((*(int *)(iVar1 + 4) < param_3) && (param_3 <= *(int *)(iVar1 + 8))) ||
       (uVar5 == 0xffffffff)) {
      param_2 = param_2 + -1;
      uVar3 = uVar4;
      uVar4 = uVar5;
    }
  }
  uVar5 = uVar5 + 1;
  *param_4 = uVar5;
  *param_5 = uVar3;
  if ((*(uint *)(param_1 + 0xc) < uVar3) || (uVar3 < uVar5)) {
    FUN_100062d0();
  }
  return iVar2 + uVar5 * 0x14;
}



/* ==== __global_unwind2 @ 10004b10 ==== 
 * signature: undefined __cdecl __global_unwind2(PVOID param_1)
 * body: 10004b10-10004b2f
 * note: Library Function - Single Match  __global_unwind2  Library: Visual Studio
 */

/* Library Function - Single Match
    __global_unwind2
   
   Library: Visual Studio */

void __cdecl __global_unwind2(PVOID param_1)

{
  RtlUnwind(param_1,(PVOID)0x10004b28,(PEXCEPTION_RECORD)0x0,(PVOID)0x0);
  return;
}



/* ==== FUN_10004b30 @ 10004b30 ==== 
 * signature: undefined4 __cdecl FUN_10004b30(int param_1, undefined4 param_2, undefined4 param_3, undefined4 * param_4)
 * body: 10004b30-10004b51
 */

undefined4 __cdecl
FUN_10004b30(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  
  uVar1 = 1;
  if ((*(uint *)(param_1 + 4) & 6) != 0) {
    *param_4 = param_2;
    uVar1 = 3;
  }
  return uVar1;
}



/* ==== __local_unwind2 @ 10004b52 ==== 
 * signature: undefined __cdecl __local_unwind2(int param_1, int param_2)
 * body: 10004b52-10004bb9
 * note: Library Function - Single Match  __local_unwind2  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release, Visual Studio 2003 Debug, Visual Studio 2003 Release
 */

/* Library Function - Single Match
    __local_unwind2
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release, Visual Studio 2003 Debug, Visual
   Studio 2003 Release */

void __cdecl __local_unwind2(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  undefined4 local_14;
  int iStack_10;
  
  iStack_10 = param_1;
  pcStack_18 = FUN_10004b30;
  uStack_1c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_1c;
  while( true ) {
    iVar1 = *(int *)(param_1 + 8);
    iVar2 = *(int *)(param_1 + 0xc);
    if ((iVar2 == -1) || (iVar2 == param_2)) break;
    local_14 = *(undefined4 *)(iVar1 + iVar2 * 0xc);
    *(undefined4 *)(param_1 + 0xc) = local_14;
    if (*(int *)(iVar1 + 4 + iVar2 * 0xc) == 0) {
      FUN_10004be6();
      (**(code **)(iVar1 + 8 + iVar2 * 0xc))();
    }
  }
  *unaff_FS_OFFSET = uStack_1c;
  return;
}



/* ==== __abnormal_termination @ 10004bba ==== 
 * signature: int __cdecl __abnormal_termination(void)
 * body: 10004bba-10004bdc
 * note: Library Function - Single Match  __abnormal_termination  Library: Visual Studio
 */

/* Library Function - Single Match
    __abnormal_termination
   
   Library: Visual Studio */

int __cdecl __abnormal_termination(void)

{
  int iVar1;
  int iVar2;
  int *unaff_FS_OFFSET;
  
  iVar2 = 0;
  iVar1 = *unaff_FS_OFFSET;
  if ((*(code **)(iVar1 + 4) == FUN_10004b30) &&
     (*(int *)(iVar1 + 8) == *(int *)(*(int *)(iVar1 + 0xc) + 0xc))) {
    iVar2 = 1;
  }
  return iVar2;
}



/* ==== __NLG_Notify1 @ 10004bdd ==== 
 * signature: undefined __fastcall __NLG_Notify1(undefined4 param_1)
 * body: 10004bdd-10004be5
 * note: Library Function - Single Match  __NLG_Notify1  Libraries: Visual Studio 2017 Debug, Visual Studio 2017 Release, Visual Studio 2019 Debug, Visual Studio 2019 Release
 */

/* Library Function - Single Match
    __NLG_Notify1
   
   Libraries: Visual Studio 2017 Debug, Visual Studio 2017 Release, Visual Studio 2019 Debug, Visual
   Studio 2019 Release */

void __fastcall __NLG_Notify1(undefined4 param_1)

{
  undefined4 in_EAX;
  undefined4 unaff_EBP;
  
  DAT_10010700 = param_1;
  DAT_100106fc = in_EAX;
  DAT_10010704 = unaff_EBP;
  return;
}



/* ==== FUN_10004be6 @ 10004be6 ==== 
 * signature: undefined __stdcall FUN_10004be6(void)
 * body: 10004be6-10004bfd
 */

void FUN_10004be6(void)

{
  undefined4 in_EAX;
  int unaff_EBP;
  
  DAT_10010700 = *(undefined4 *)(unaff_EBP + 8);
  DAT_100106fc = in_EAX;
  DAT_10010704 = unaff_EBP;
  return;
}



/* ==== FUN_10004c00 @ 10004c00 ==== 
 * signature: undefined4 __cdecl FUN_10004c00(undefined4 param_1)
 * body: 10004c00-10004c27
 */

undefined4 __cdecl FUN_10004c00(undefined4 param_1)

{
  undefined4 uVar1;
  
  FUN_10006410(9);
  uVar1 = DAT_10013f04;
  DAT_10013f04 = param_1;
  FUN_10006490(9);
  return uVar1;
}



/* ==== FUN_10004c30 @ 10004c30 ==== 
 * signature: undefined4 __cdecl FUN_10004c30(undefined4 param_1)
 * body: 10004c30-10004c4f
 */

undefined4 __cdecl FUN_10004c30(undefined4 param_1)

{
  int iVar1;
  
  if (DAT_10013f04 != (code *)0x0) {
    iVar1 = (*DAT_10013f04)(param_1);
    if (iVar1 != 0) {
      return 1;
    }
  }
  return 0;
}



/* ==== FUN_10004c50 @ 10004c50 ==== 
 * signature: undefined4 __stdcall FUN_10004c50(undefined4 param_1, int param_2)
 * body: 10004c50-10004db2
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_10004c50(undefined4 param_1,int param_2)

{
  HMODULE hModule;
  FARPROC pFVar1;
  int iVar2;
  
  if (param_2 != 1) {
    if (param_2 != 0) {
      if (param_2 == 3) {
        FUN_100061a0((undefined *)0x0);
      }
      return 1;
    }
    if (0 < DAT_10013f08) {
      DAT_10013f08 = DAT_10013f08 + -1;
      if (DAT_10013fbc == 0) {
        FUN_100065e0();
      }
      FUN_10006900();
      FUN_100060d0();
      FUN_100071b0();
      return 1;
    }
    return 0;
  }
  DAT_10013f84 = GetVersion();
  if (DAT_10013f18 == 0) {
    if (((char)DAT_10013f84 == '\x03') && ((DAT_10013f84 & 0x80000000) != 0)) {
      FUN_100071f0(2);
    }
    hModule = GetModuleHandleA("kernel32.dll");
    if (hModule != (HMODULE)0x0) {
      pFVar1 = GetProcAddress(hModule,"IsTNT");
      if (pFVar1 != (FARPROC)0x0) {
        FUN_100071f0(1);
      }
    }
  }
  iVar2 = FUN_10007170();
  if (iVar2 == 0) {
    return 0;
  }
  _DAT_10013f90 = DAT_10013f84 >> 8 & 0xff;
  _DAT_10013f8c = DAT_10013f84 & 0xff;
  _DAT_10013f88 = _DAT_10013f8c * 0x100 + _DAT_10013f90;
  DAT_10013f84 = DAT_10013f84 >> 0x10;
  iVar2 = FUN_10006070();
  if (iVar2 == 0) {
    FUN_100071b0();
    return 0;
  }
  DAT_100154cc = GetCommandLineA();
  DAT_10013f0c = FUN_10007010();
  if ((DAT_100154cc != (LPSTR)0x0) && (DAT_10013f0c != (LPSTR)0x0)) {
    FUN_100066f0();
    FUN_10007000();
    FUN_10006a50();
    FUN_10006960();
    FUN_10006590();
    DAT_10013f08 = DAT_10013f08 + 1;
    return 1;
  }
  FUN_100060d0();
  FUN_100071b0();
  return 0;
}



/* ==== entry @ 10004dc0 ==== 
 * signature: int __stdcall entry(undefined4 param_1, int param_2, undefined4 param_3)
 * body: 10004dc0-10004e6c
 */

int entry(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = 1;
  if ((param_2 == 0) && (DAT_10013f08 == 0)) {
    return 0;
  }
  if ((param_2 != 1) && (param_2 != 2)) {
LAB_10004e1e:
    iVar1 = FUN_10004260(param_1);
    if ((param_2 == 1) && (iVar1 == 0)) {
      FUN_10004c50(param_1,0);
    }
    if ((param_2 == 0) || (param_2 == 3)) {
      iVar2 = FUN_10004c50(param_1,param_2);
      if (iVar2 == 0) {
        iVar1 = 0;
      }
      if ((iVar1 != 0) && (DAT_100154d0 != (code *)0x0)) {
        iVar1 = (*DAT_100154d0)(param_1,param_2,param_3);
      }
    }
    return iVar1;
  }
  if (DAT_100154d0 != (code *)0x0) {
    iVar1 = (*DAT_100154d0)(param_1,param_2,param_3);
  }
  if (iVar1 != 0) {
    iVar1 = FUN_10004c50(param_1,param_2);
    if (iVar1 != 0) goto LAB_10004e1e;
  }
  return 0;
}



/* ==== __amsg_exit @ 10004e70 ==== 
 * signature: void __cdecl __amsg_exit(int param_1)
 * body: 10004e70-10004ea3
 * note: Library Function - Single Match  __amsg_exit  Library: Visual Studio 1998 Release
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 10004ea4-10004ea7
 */

/* Library Function - Single Match
    __amsg_exit
   
   Library: Visual Studio 1998 Release */

void __cdecl __amsg_exit(int param_1)

{
  if ((DAT_10013f14 == 1) || ((DAT_10013f14 == 0 && (DAT_10013f18 == 1)))) {
    FUN_10007200();
  }
  FUN_10007240((undefined *)param_1);
  (*(code *)PTR___exit_10010708)(0xff);
  return;
}



/* ==== FUN_10004eb0 @ 10004eb0 ==== 
 * signature: undefined __cdecl FUN_10004eb0(undefined * param_1)
 * body: 10004eb0-10004f17
 */

void __cdecl FUN_10004eb0(undefined *param_1)

{
  undefined *lpMem;
  byte *pbVar1;
  int local_4;
  
  lpMem = param_1;
  if (param_1 != (undefined *)0x0) {
    FUN_10006410(9);
    pbVar1 = (byte *)FUN_100076c0(lpMem,&local_4,(uint *)&param_1);
    if (pbVar1 != (byte *)0x0) {
      FUN_10007720(local_4,(int)param_1,pbVar1);
      FUN_10006490(9);
      return;
    }
    FUN_10006490(9);
    HeapFree(DAT_100153a4,0,lpMem);
  }
  return;
}



/* ==== FUN_10004f20 @ 10004f20 ==== 
 * signature: undefined __cdecl FUN_10004f20(uint param_1)
 * body: 10004f20-10004f33
 */

void __cdecl FUN_10004f20(uint param_1)

{
  FUN_10004f40(param_1,DAT_10014200);
  return;
}



/* ==== FUN_10004f40 @ 10004f40 ==== 
 * signature: int * __cdecl FUN_10004f40(uint param_1, int param_2)
 * body: 10004f40-10004f83
 */

int * __cdecl FUN_10004f40(uint param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  if (param_1 < 0xffffffe1) {
    if (param_1 == 0) {
      param_1 = 1;
    }
    do {
      if (param_1 < 0xffffffe1) {
        piVar1 = FUN_10004f90(param_1);
      }
      else {
        piVar1 = (int *)0x0;
      }
      if (piVar1 != (int *)0x0) {
        return piVar1;
      }
      if (param_2 == 0) {
        return (int *)0x0;
      }
      iVar2 = FUN_10004c30(param_1);
    } while (iVar2 != 0);
  }
  return (int *)0x0;
}



/* ==== FUN_10004f90 @ 10004f90 ==== 
 * signature: int * __cdecl FUN_10004f90(int param_1)
 * body: 10004f90-10004fe4
 */

int * __cdecl FUN_10004f90(int param_1)

{
  int *piVar1;
  uint dwBytes;
  
  dwBytes = param_1 + 0xfU & 0xfffffff0;
  if (dwBytes <= DAT_100129d4) {
    FUN_10006410(9);
    piVar1 = FUN_10007780(param_1 + 0xfU >> 4);
    FUN_10006490(9);
    if (piVar1 != (int *)0x0) {
      return piVar1;
    }
  }
  piVar1 = HeapAlloc(DAT_100153a4,0,dwBytes);
  return piVar1;
}



/* ==== __setdefaultprecision @ 10004ff0 ==== 
 * signature: undefined __stdcall __setdefaultprecision(void)
 * body: 10004ff0-10005002
 * note: Library Function - Single Match  __setdefaultprecision  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __setdefaultprecision
   
   Library: Visual Studio 1998 Release */

void __setdefaultprecision(void)

{
  FUN_10007b80((void *)0x10000,0x30000);
  return;
}



/* ==== FUN_10005010 @ 10005010 ==== 
 * signature: undefined4 __stdcall FUN_10005010(void)
 * body: 10005010-1000505f
 */

/* WARNING: Removing unreachable block (ram,0x10005051) */

undefined4 FUN_10005010(void)

{
  return 0;
}



/* ==== FUN_10005060 @ 10005060 ==== 
 * signature: undefined __stdcall FUN_10005060(void)
 * body: 10005060-10005088
 */

void FUN_10005060(void)

{
  HMODULE hModule;
  FARPROC pFVar1;
  
  hModule = GetModuleHandleA("KERNEL32");
  if (hModule != (HMODULE)0x0) {
    pFVar1 = GetProcAddress(hModule,"IsProcessorFeaturePresent");
    if (pFVar1 != (FARPROC)0x0) {
      (*pFVar1)(0);
      return;
    }
  }
  FUN_10005010();
  return;
}



/* ==== FUN_10005090 @ 10005090 ==== 
 * signature: undefined __cdecl FUN_10005090(char * param_1)
 * body: 10005090-100050ec
 */

void __cdecl FUN_10005090(char *param_1)

{
  char cVar1;
  char cVar2;
  uint uVar3;
  
  uVar3 = FUN_10007d70((int)*param_1);
  if (uVar3 != 0x65) {
    do {
      param_1 = param_1 + 1;
      if (DAT_100129d8 < 2) {
        uVar3 = (byte)PTR_DAT_100129e8[*param_1 * 2] & 4;
      }
      else {
        uVar3 = FUN_10007cd0((int)*param_1,4);
      }
    } while (uVar3 != 0);
  }
  cVar2 = *param_1;
  *param_1 = DAT_100129dc;
  do {
    param_1 = param_1 + 1;
    cVar1 = *param_1;
    *param_1 = cVar2;
    cVar2 = cVar1;
  } while (*param_1 != '\0');
  return;
}



/* ==== FUN_100050f0 @ 100050f0 ==== 
 * signature: undefined __cdecl FUN_100050f0(char * param_1)
 * body: 100050f0-1000515a
 */

void __cdecl FUN_100050f0(char *param_1)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  
  cVar1 = *param_1;
  while ((cVar1 != '\0' && (cVar1 != DAT_100129dc))) {
    pcVar2 = param_1 + 1;
    param_1 = param_1 + 1;
    cVar1 = *pcVar2;
  }
  pcVar2 = param_1 + 1;
  if (*param_1 != '\0') {
    cVar1 = *pcVar2;
    while (((cVar1 != '\0' && (cVar1 != 'e')) && (cVar1 != 'E'))) {
      pcVar3 = pcVar2 + 1;
      pcVar2 = pcVar2 + 1;
      cVar1 = *pcVar3;
    }
    cVar1 = pcVar2[-1];
    pcVar3 = pcVar2;
    while (pcVar4 = pcVar3 + -1, cVar1 == '0') {
      cVar1 = pcVar3[-2];
      pcVar3 = pcVar4;
    }
    if (*pcVar4 == DAT_100129dc) {
      pcVar4 = pcVar3 + -2;
    }
    cVar1 = *pcVar2;
    pcVar4 = pcVar4 + 1;
    *pcVar4 = cVar1;
    while (cVar1 != '\0') {
      pcVar2 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar4 = pcVar4 + 1;
      *pcVar4 = cVar1;
    }
  }
  return;
}



/* ==== FUN_10005160 @ 10005160 ==== 
 * signature: undefined4 __cdecl FUN_10005160(double * param_1)
 * body: 10005160-1000517b
 */

undefined4 __cdecl FUN_10005160(double *param_1)

{
  if (0.0 <= *param_1) {
    return 1;
  }
  return 0;
}



/* ==== FUN_10005180 @ 10005180 ==== 
 * signature: undefined __cdecl FUN_10005180(int param_1, uint * param_2, byte * param_3)
 * body: 10005180-100051d1
 */

void __cdecl FUN_10005180(int param_1,uint *param_2,byte *param_3)

{
  uint local_8;
  uint local_4;
  
  if (param_1 != 0) {
    FUN_100083a0(&local_8,param_3);
    *param_2 = local_8;
    param_2[1] = local_4;
    return;
  }
  FUN_100083e0((uint *)&param_3,param_3);
  *param_2 = (uint)param_3;
  return;
}



/* ==== FUN_100051e0 @ 100051e0 ==== 
 * signature: undefined1 * __cdecl FUN_100051e0(undefined4 * param_1, undefined1 * param_2, int param_3, int param_4)
 * body: 100051e0-10005252
 */

undefined1 * __cdecl FUN_100051e0(undefined4 *param_1,undefined1 *param_2,int param_3,int param_4)

{
  int local_28 [4];
  char local_18 [24];
  
  FUN_100084c0(*param_1,param_1[1],local_28,local_18);
  FUN_10008420(param_2 + (uint)(local_28[0] == 0x2d) + (uint)(0 < param_3),param_3 + 1,(int)local_28
              );
  FUN_10005260(param_2,param_3,param_4,local_28,'\0');
  return param_2;
}



/* ==== FUN_10005260 @ 10005260 ==== 
 * signature: undefined1 * __cdecl FUN_10005260(undefined1 * param_1, int param_2, int param_3, int * param_4, char param_5)
 * body: 10005260-10005351
 */

undefined1 * __cdecl
FUN_10005260(undefined1 *param_1,int param_2,int param_3,int *param_4,char param_5)

{
  undefined1 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if (param_5 != '\0') {
    FUN_100055c0(param_1 + (*param_4 == 0x2d),(uint)(0 < param_2));
  }
  puVar1 = param_1;
  if (*param_4 == 0x2d) {
    *param_1 = 0x2d;
    puVar1 = param_1 + 1;
  }
  if (0 < param_2) {
    *puVar1 = puVar1[1];
    puVar1 = puVar1 + 1;
    *puVar1 = DAT_100129dc;
  }
  puVar3 = (undefined4 *)(puVar1 + param_2 + (uint)(param_5 == '\0'));
  *puVar3 = 0x30302b65;
  *(undefined2 *)(puVar3 + 1) = 0x30;
  if (param_3 != 0) {
    *(undefined1 *)puVar3 = 0x45;
  }
  if (*(char *)param_4[3] != '0') {
    iVar2 = param_4[1] + -1;
    if (iVar2 < 0) {
      iVar2 = -iVar2;
      *(undefined1 *)((int)puVar3 + 1) = 0x2d;
    }
    if (99 < iVar2) {
      *(char *)((int)puVar3 + 2) =
           *(char *)((int)puVar3 + 2) +
           (((char)(iVar2 / 100) + (char)(iVar2 >> 0x1f)) -
           (char)((longlong)iVar2 * 0x51eb851f >> 0x3f));
      iVar2 = iVar2 % 100;
    }
    if (9 < iVar2) {
      *(char *)((int)puVar3 + 3) =
           *(char *)((int)puVar3 + 3) +
           (((char)(iVar2 / 10) + (char)(iVar2 >> 0x1f)) -
           (char)((longlong)iVar2 * 0x66666667 >> 0x3f));
      iVar2 = iVar2 % 10;
    }
    *(char *)(puVar3 + 1) = *(char *)(puVar3 + 1) + (char)iVar2;
  }
  return param_1;
}



/* ==== FUN_10005360 @ 10005360 ==== 
 * signature: char * __cdecl FUN_10005360(undefined4 * param_1, char * param_2, uint param_3)
 * body: 10005360-100053c5
 */

char * __cdecl FUN_10005360(undefined4 *param_1,char *param_2,uint param_3)

{
  int local_28;
  int local_24;
  char local_18 [24];
  
  FUN_100084c0(*param_1,param_1[1],&local_28,local_18);
  FUN_10008420(param_2 + (local_28 == 0x2d),local_24 + param_3,(int)&local_28);
  FUN_100053d0(param_2,param_3,&local_28,'\0');
  return param_2;
}



/* ==== FUN_100053d0 @ 100053d0 ==== 
 * signature: char * __cdecl FUN_100053d0(char * param_1, uint param_2, int * param_3, char param_4)
 * body: 100053d0-10005485
 */

char * __cdecl FUN_100053d0(char *param_1,uint param_2,int *param_3,char param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  
  iVar1 = param_3[1];
  uVar3 = iVar1 - 1;
  if ((param_4 != '\0') && (iVar2 = *param_3, uVar3 == param_2)) {
    param_1[uVar3 + (iVar2 == 0x2d)] = '0';
    param_1[iVar1 + (uint)(iVar2 == 0x2d)] = '\0';
  }
  pcVar4 = param_1;
  if (*param_3 == 0x2d) {
    *param_1 = '-';
    pcVar4 = param_1 + 1;
  }
  if (param_3[1] < 1) {
    FUN_100055c0(pcVar4,1);
    *pcVar4 = '0';
    pcVar4 = pcVar4 + 1;
  }
  else {
    pcVar4 = pcVar4 + param_3[1];
  }
  if (0 < (int)param_2) {
    FUN_100055c0(pcVar4,1);
    *pcVar4 = DAT_100129dc;
    iVar1 = param_3[1];
    if (iVar1 < 0) {
      if ((param_4 != '\0') || (-iVar1 <= (int)param_2)) {
        param_2 = -iVar1;
      }
      FUN_100055c0(pcVar4 + 1,param_2);
      uVar3 = param_2 >> 2;
      pcVar4 = pcVar4 + 1;
      while (uVar3 != 0) {
        uVar3 = uVar3 - 1;
        builtin_strncpy(pcVar4,"0000",4);
        pcVar4 = pcVar4 + 4;
      }
      for (uVar3 = param_2 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
        *pcVar4 = '0';
        pcVar4 = pcVar4 + 1;
      }
    }
  }
  return param_1;
}



/* ==== FUN_10005490 @ 10005490 ==== 
 * signature: undefined __cdecl FUN_10005490(undefined4 * param_1, char * param_2, uint param_3, int param_4)
 * body: 10005490-10005545
 */

void __cdecl FUN_10005490(undefined4 *param_1,char *param_2,uint param_3,int param_4)

{
  int iVar1;
  char cVar2;
  char *pcVar3;
  int local_28;
  int local_24;
  char local_18 [24];
  
  FUN_100084c0(*param_1,param_1[1],&local_28,local_18);
  iVar1 = local_24 + -1;
  pcVar3 = param_2 + (local_28 == 0x2d);
  FUN_10008420(pcVar3,param_3,(int)&local_28);
  local_24 = local_24 + -1;
  if ((-5 < local_24) && (local_24 < (int)param_3)) {
    if (iVar1 < local_24) {
      cVar2 = *pcVar3;
      while (cVar2 != '\0') {
        cVar2 = pcVar3[1];
        pcVar3 = pcVar3 + 1;
      }
      pcVar3[-1] = '\0';
    }
    FUN_100053d0(param_2,param_3,&local_28,'\x01');
    return;
  }
  FUN_10005260(param_2,param_3,param_4,&local_28,'\x01');
  return;
}



/* ==== FUN_10005550 @ 10005550 ==== 
 * signature: undefined __cdecl FUN_10005550(undefined4 * param_1, char * param_2, int param_3, uint param_4, int param_5)
 * body: 10005550-100055b4
 */

void __cdecl FUN_10005550(undefined4 *param_1,char *param_2,int param_3,uint param_4,int param_5)

{
  if ((param_3 != 0x65) && (param_3 != 0x45)) {
    if (param_3 == 0x66) {
      FUN_10005360(param_1,param_2,param_4);
      return;
    }
    FUN_10005490(param_1,param_2,param_4,param_5);
    return;
  }
  FUN_100051e0(param_1,param_2,param_4,param_5);
  return;
}



/* ==== FUN_100055c0 @ 100055c0 ==== 
 * signature: undefined __cdecl FUN_100055c0(char * param_1, int param_2)
 * body: 100055c0-100055e8
 */

void __cdecl FUN_100055c0(char *param_1,int param_2)

{
  char cVar1;
  uint uVar2;
  char *pcVar3;
  
  if (param_2 != 0) {
    uVar2 = 0xffffffff;
    pcVar3 = param_1;
    do {
      if (uVar2 == 0) break;
      uVar2 = uVar2 - 1;
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    FUN_10008610((undefined4 *)(param_1 + param_2),(undefined4 *)param_1,~uVar2);
  }
  return;
}



/* ==== FUN_100055f0 @ 100055f0 ==== 
 * signature: undefined4 __cdecl FUN_100055f0(PEXCEPTION_RECORD param_1, PVOID param_2, DWORD param_3, undefined4 param_4, int * param_5, int param_6, PVOID param_7, undefined4 param_8)
 * body: 100055f0-100056b6
 */

undefined4 __cdecl
FUN_100055f0(PEXCEPTION_RECORD param_1,PVOID param_2,DWORD param_3,undefined4 param_4,int *param_5,
            int param_6,PVOID param_7,undefined4 param_8)

{
  code *pcVar1;
  undefined4 uVar2;
  
  if (*param_5 != 0x19930520) {
    FUN_100062d0();
  }
  if ((param_1->ExceptionFlags & 0x66) == 0) {
    if (param_5[3] != 0) {
      if (((param_1->ExceptionCode == 0xe06d7363) && (0x19930520 < param_1->ExceptionInformation[0])
          ) && (pcVar1 = *(code **)(param_1->ExceptionInformation[2] + 8), pcVar1 != (code *)0x0)) {
        uVar2 = (*pcVar1)(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
        return uVar2;
      }
      FUN_100056c0(param_1,param_2,param_3,param_4,(int)param_5,(char)param_8,param_6,param_7);
    }
  }
  else if ((param_5[1] != 0) && (param_6 == 0)) {
    FUN_10005a60((int)param_2,param_4,(int)param_5,-1);
    return 1;
  }
  return 1;
}



/* ==== FUN_100056c0 @ 100056c0 ==== 
 * signature: undefined __cdecl FUN_100056c0(PEXCEPTION_RECORD param_1, PVOID param_2, DWORD param_3, undefined4 param_4, int param_5, char param_6, int param_7, PVOID param_8)
 * body: 100056c0-1000597a
 */

void __cdecl
FUN_100056c0(PEXCEPTION_RECORD param_1,PVOID param_2,DWORD param_3,undefined4 param_4,int param_5,
            char param_6,int param_7,PVOID param_8)

{
  byte bVar1;
  bool bVar2;
  DWORD *pDVar3;
  undefined3 extraout_var;
  byte *pbVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  byte *pbVar8;
  byte *pbVar9;
  uint local_20;
  int *local_1c;
  int local_18;
  int local_14;
  int local_10;
  uint local_c;
  int *local_8;
  int local_4;
  
  iVar7 = *(int *)((int)param_2 + 8);
  local_10 = iVar7;
  if ((iVar7 < -1) || (*(int *)(param_5 + 4) <= iVar7)) {
    FUN_100062d0();
  }
  if (param_1->ExceptionCode == 0xe06d7363) {
    if (((param_1->NumberParameters == 3) && (param_1->ExceptionInformation[0] == 0x19930520)) &&
       (param_1->ExceptionInformation[2] == 0)) {
      pDVar3 = FUN_10006120();
      if (pDVar3[0x1b] == 0) {
        return;
      }
      pDVar3 = FUN_10006120();
      param_1 = (PEXCEPTION_RECORD)pDVar3[0x1b];
      pDVar3 = FUN_10006120();
      param_3 = pDVar3[0x1c];
      bVar2 = FUN_100089f0(param_1,1);
      if (CONCAT31(extraout_var,bVar2) == 0) {
        FUN_100062d0();
      }
      if (param_1->ExceptionCode != 0xe06d7363) goto LAB_10005936;
      if (((param_1->NumberParameters == 3) && (param_1->ExceptionInformation[0] == 0x19930520)) &&
         (param_1->ExceptionInformation[2] == 0)) {
        FUN_100062d0();
      }
    }
    if (((param_1->ExceptionCode == 0xe06d7363) && (param_1->NumberParameters == 3)) &&
       (param_1->ExceptionInformation[0] == 0x19930520)) {
      local_1c = (int *)FUN_10004a90(param_5,param_7,iVar7,&local_20,&local_c);
      if (local_20 < local_c) {
        do {
          if ((*local_1c <= iVar7) && (iVar7 <= local_1c[1])) {
            local_14 = local_1c[3];
            pbVar9 = (byte *)local_1c[4];
            if (0 < local_14) {
              piVar6 = *(int **)(param_1->ExceptionInformation[2] + 0xc);
              local_8 = piVar6 + 1;
              local_4 = *piVar6;
              do {
                local_18 = local_4;
                if (0 < local_4) {
                  iVar7 = *(int *)(pbVar9 + 4);
                  piVar6 = local_8;
                  do {
                    if ((iVar7 == 0) || (pbVar4 = (byte *)(iVar7 + 8), *(char *)(iVar7 + 8) == '\0')
                       ) {
LAB_1000588f:
                      bVar2 = true;
                    }
                    else {
                      iVar5 = *(int *)((byte *)*piVar6 + 4);
                      if (iVar7 == iVar5) {
LAB_1000586a:
                        if (((((*(byte *)*piVar6 & 2) == 0) || ((*pbVar9 & 8) != 0)) &&
                            (((*(uint *)param_1->ExceptionInformation[2] & 1) == 0 ||
                             ((*pbVar9 & 1) != 0)))) &&
                           (((*(uint *)param_1->ExceptionInformation[2] & 2) == 0 ||
                            ((*pbVar9 & 2) != 0)))) goto LAB_1000588f;
                        bVar2 = false;
                      }
                      else {
                        pbVar8 = (byte *)(iVar5 + 8);
                        do {
                          bVar1 = *pbVar4;
                          bVar2 = bVar1 < *pbVar8;
                          if (bVar1 != *pbVar8) {
LAB_1000584d:
                            iVar5 = (1 - (uint)bVar2) - (uint)(bVar2 != 0);
                            goto LAB_10005852;
                          }
                          if (bVar1 == 0) break;
                          bVar1 = pbVar4[1];
                          bVar2 = bVar1 < pbVar8[1];
                          if (bVar1 != pbVar8[1]) goto LAB_1000584d;
                          pbVar4 = pbVar4 + 2;
                          pbVar8 = pbVar8 + 2;
                        } while (bVar1 != 0);
                        iVar5 = 0;
LAB_10005852:
                        if (iVar5 == 0) goto LAB_1000586a;
                        bVar2 = false;
                      }
                    }
                    if (bVar2) {
                      FUN_10005b40(param_1,param_2,param_3,param_4,param_5,pbVar9,(byte *)*piVar6,
                                   local_1c,param_7,param_8);
                      iVar7 = local_10;
                      goto LAB_100058ff;
                    }
                    piVar6 = piVar6 + 1;
                    local_18 = local_18 + -1;
                  } while (0 < local_18);
                }
                local_14 = local_14 + -1;
                pbVar9 = pbVar9 + 0x10;
                iVar7 = local_10;
              } while (0 < local_14);
            }
          }
LAB_100058ff:
          local_20 = local_20 + 1;
          local_1c = local_1c + 5;
        } while (local_20 < local_c);
      }
      if (param_6 == '\0') {
        return;
      }
      FUN_10005f70((int)param_1);
      return;
    }
  }
LAB_10005936:
  if (param_6 != '\0') {
    FUN_10006240();
    return;
  }
  FUN_10005980(param_1,param_2,param_3,param_4,param_5,iVar7,param_7,param_8);
  return;
}



/* ==== FUN_10005980 @ 10005980 ==== 
 * signature: undefined __cdecl FUN_10005980(PEXCEPTION_RECORD param_1, PVOID param_2, DWORD param_3, undefined4 param_4, int param_5, int param_6, int param_7, PVOID param_8)
 * body: 10005980-10005a56
 */

void __cdecl
FUN_10005980(PEXCEPTION_RECORD param_1,PVOID param_2,DWORD param_3,undefined4 param_4,int param_5,
            int param_6,int param_7,PVOID param_8)

{
  DWORD *pDVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint local_8;
  uint local_4;
  
  pDVar1 = FUN_10006120();
  if ((pDVar1[0x1a] != 0) &&
     (iVar2 = FUN_10004930(&param_1->ExceptionCode,param_2,param_3,param_4,param_5,param_7,param_8),
     iVar2 != 0)) {
    return;
  }
  piVar3 = (int *)FUN_10004a90(param_5,param_7,param_6,&local_8,&local_4);
  if (local_8 < local_4) {
    do {
      if ((*piVar3 <= param_6) && (param_6 <= piVar3[1])) {
        iVar4 = piVar3[4] + piVar3[3] * 0x10;
        iVar2 = *(int *)(iVar4 + -0xc);
        if ((iVar2 == 0) || (*(char *)(iVar2 + 8) == '\0')) {
          FUN_10005b40(param_1,param_2,param_3,param_4,param_5,(byte *)(iVar4 + -0x10),(byte *)0x0,
                       piVar3,param_7,param_8);
        }
      }
      local_8 = local_8 + 1;
      piVar3 = piVar3 + 5;
    } while (local_8 < local_4);
  }
  return;
}



/* ==== FUN_10005a60 @ 10005a60 ==== 
 * signature: undefined __cdecl FUN_10005a60(int param_1, undefined4 param_2, int param_3, int param_4)
 * body: 10005a60-10005ad5
 */

void __cdecl FUN_10005a60(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1000ea78;
  pcStack_10 = FUN_10008a58;
  local_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_14;
  for (iVar2 = *(int *)(param_1 + 8); local_8 = 0xffffffff, iVar2 != param_4;
      iVar2 = *(int *)(*(int *)(param_3 + 8) + iVar2 * 8)) {
    if ((iVar2 < 0) || (*(int *)(param_3 + 4) <= iVar2)) {
      FUN_100062d0();
    }
    local_8 = 0;
    iVar1 = *(int *)(*(int *)(param_3 + 8) + 4 + iVar2 * 8);
    if (iVar1 != 0) {
      __CallSettingFrame_12(iVar1,param_1,0x103);
    }
  }
  *(int *)(param_1 + 8) = iVar2;
  *unaff_FS_OFFSET = local_14;
  return;
}



/* ==== FUN_10005ad6 @ 10005ad6 ==== 
 * signature: undefined __stdcall FUN_10005ad6(void)
 * body: 10005ad6-10005ae2
 */

void FUN_10005ad6(void)

{
  int unaff_EBP;
  
  FUN_10005b20(*(undefined4 **)(unaff_EBP + -0x14));
  return;
}



/* ==== FUN_10005ae3 @ 10005ae3 ==== 
 * signature: undefined __stdcall FUN_10005ae3(void)
 * body: 10005ae3-10005b14
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_10005ae3(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int unaff_EBP;
  int iVar5;
  undefined4 *unaff_FS_OFFSET;
  
  iVar2 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  iVar3 = *(int *)(unaff_EBP + 0x10);
  iVar4 = *(int *)(unaff_EBP + 8);
  iVar5 = *(int *)(*(int *)(iVar3 + 8) + *(int *)(unaff_EBP + -0x1c) * 8);
  *(int *)(unaff_EBP + -0x1c) = iVar5;
  while (iVar5 != *(int *)(unaff_EBP + 0x14)) {
    if ((iVar5 < 0) || (*(int *)(iVar3 + 4) <= iVar5)) {
      *(undefined4 *)(iVar2 + -4) = 0x10005aa6;
      FUN_100062d0();
    }
    *(undefined4 *)(unaff_EBP + -4) = 0;
    iVar1 = *(int *)(*(int *)(iVar3 + 8) + 4 + iVar5 * 8);
    if (iVar1 != 0) {
      *(undefined4 *)(iVar2 + -4) = 0x103;
      *(int *)(iVar2 + -8) = iVar4;
      *(int *)(iVar2 + -0xc) = iVar1;
      *(undefined4 *)(iVar2 + -0x10) = 0x10005ac4;
      __CallSettingFrame_12
                (*(undefined4 *)(iVar2 + -0xc),*(undefined4 *)(iVar2 + -8),*(int *)(iVar2 + -4));
    }
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    iVar5 = *(int *)(*(int *)(iVar3 + 8) + iVar5 * 8);
    *(int *)(unaff_EBP + -0x1c) = iVar5;
  }
  *(int *)(iVar4 + 8) = iVar5;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}



/* ==== FUN_10005b20 @ 10005b20 ==== 
 * signature: undefined4 __cdecl FUN_10005b20(undefined4 * param_1)
 * body: 10005b20-10005b35
 */

undefined4 __cdecl FUN_10005b20(undefined4 *param_1)

{
  if (*(int *)*param_1 == -0x1f928c9d) {
    FUN_10006240();
  }
  return 0;
}



/* ==== FUN_10005b40 @ 10005b40 ==== 
 * signature: undefined __cdecl FUN_10005b40(PEXCEPTION_RECORD param_1, PVOID param_2, DWORD param_3, undefined4 param_4, int param_5, byte * param_6, byte * param_7, int * param_8, int param_9, PVOID param_10)
 * body: 10005b40-10005bc8
 */

void __cdecl
FUN_10005b40(PEXCEPTION_RECORD param_1,PVOID param_2,DWORD param_3,undefined4 param_4,int param_5,
            byte *param_6,byte *param_7,int *param_8,int param_9,PVOID param_10)

{
  undefined *UNRECOVERED_JUMPTABLE;
  
  if (param_7 != (byte *)0x0) {
    FUN_10005d60((int)param_1,(int)param_2,param_6,param_7);
  }
  if (param_10 == (PVOID)0x0) {
    param_10 = param_2;
  }
  FUN_10004800(param_10,param_1);
  FUN_10005a60((int)param_2,param_4,param_5,*param_8);
  *(int *)((int)param_2 + 8) = param_8[1] + 1;
  UNRECOVERED_JUMPTABLE =
       (undefined *)
       FUN_10005bd0((DWORD)param_1,param_2,param_3,param_5,*(undefined4 *)(param_6 + 0xc),param_9,
                    0x100);
  if (UNRECOVERED_JUMPTABLE != (undefined *)0x0) {
    FUN_100047b0(UNRECOVERED_JUMPTABLE);
  }
  return;
}



/* ==== FUN_10005bd0 @ 10005bd0 ==== 
 * signature: undefined4 __cdecl FUN_10005bd0(DWORD param_1, undefined4 param_2, DWORD param_3, undefined4 param_4, undefined4 param_5, int param_6, int param_7)
 * body: 10005bd0-10005c86
 */

undefined4 __cdecl
FUN_10005bd0(DWORD param_1,undefined4 param_2,DWORD param_3,undefined4 param_4,undefined4 param_5,
            int param_6,int param_7)

{
  DWORD *pDVar1;
  undefined4 uVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_1000ea88;
  pcStack_10 = FUN_10008a58;
  local_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_14;
  FUN_10006120();
  FUN_10006120();
  pDVar1 = FUN_10006120();
  pDVar1[0x1b] = param_1;
  pDVar1 = FUN_10006120();
  pDVar1[0x1c] = param_3;
  local_8 = 1;
  uVar2 = FUN_100048a0(param_2,param_4,param_5,param_6,param_7);
  local_8 = 0xffffffff;
  FUN_10005cc8();
  *unaff_FS_OFFSET = local_14;
  return uVar2;
}



/* ==== FUN_10005c87 @ 10005c87 ==== 
 * signature: undefined __stdcall FUN_10005c87(void)
 * body: 10005c87-10005c93
 */

void FUN_10005c87(void)

{
  int unaff_EBP;
  
  FUN_10005d30(*(int **)(unaff_EBP + -0x14));
  return;
}



/* ==== FUN_10005c94 @ 10005c94 ==== 
 * signature: undefined4 __stdcall FUN_10005c94(void)
 * body: 10005c94-10005cbe
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined4 FUN_10005c94(void)

{
  int iVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(unaff_EBP + -0x2c) = 0;
  *(undefined4 *)(iVar1 + -4) = 0xffffffff;
  *(int *)(iVar1 + -8) = unaff_EBP + -0x10;
  *(undefined4 *)(iVar1 + -0xc) = 0x10005ca9;
  __local_unwind2(*(int *)(iVar1 + -8),*(int *)(iVar1 + -4));
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0;
}



/* ==== FUN_10005cbf @ 10005cbf ==== 
 * signature: undefined __stdcall FUN_10005cbf(void)
 * body: 10005cbf-10005cc7
 */

void FUN_10005cbf(void)

{
  int *piVar1;
  int iVar2;
  DWORD *pDVar3;
  int unaff_EBP;
  
  piVar1 = *(int **)(unaff_EBP + 8);
  iVar2 = *(int *)(unaff_EBP + -0x2c);
  *(undefined4 *)(*(int *)(unaff_EBP + 0xc) + -4) = *(undefined4 *)(unaff_EBP + -0x28);
  pDVar3 = FUN_10006120();
  pDVar3[0x1b] = *(DWORD *)(unaff_EBP + -0x1c);
  pDVar3 = FUN_10006120();
  pDVar3[0x1c] = *(DWORD *)(unaff_EBP + -0x20);
  if ((((*piVar1 == -0x1f928c9d) && (piVar1[4] == 3)) && (piVar1[5] == 0x19930520)) &&
     ((*(int *)(unaff_EBP + -0x24) == 0 && (iVar2 != 0)))) {
    __abnormal_termination();
    FUN_10005f70((int)piVar1);
  }
  return;
}



/* ==== FUN_10005cc8 @ 10005cc8 ==== 
 * signature: undefined __stdcall FUN_10005cc8(void)
 * body: 10005cc8-10005d15
 */

void FUN_10005cc8(void)

{
  DWORD *pDVar1;
  int unaff_EBX;
  int unaff_EBP;
  int unaff_ESI;
  int *unaff_EDI;
  
  *(undefined4 *)(unaff_ESI + -4) = *(undefined4 *)(unaff_EBP + -0x28);
  pDVar1 = FUN_10006120();
  pDVar1[0x1b] = *(DWORD *)(unaff_EBP + -0x1c);
  pDVar1 = FUN_10006120();
  pDVar1[0x1c] = *(DWORD *)(unaff_EBP + -0x20);
  if ((((*unaff_EDI == -0x1f928c9d) && (unaff_EDI[4] == 3)) && (unaff_EDI[5] == 0x19930520)) &&
     ((*(int *)(unaff_EBP + -0x24) == 0 && (unaff_EBX != 0)))) {
    __abnormal_termination();
    FUN_10005f70((int)unaff_EDI);
  }
  return;
}



/* ==== FUN_10005d16 @ 10005d16 ==== 
 * signature: undefined __stdcall FUN_10005d16(void)
 * body: 10005d16-10005d28
 */

void FUN_10005d16(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}



/* ==== FUN_10005d29 @ 10005d29 ==== 
 * signature: undefined FUN_10005d29(void)
 * body: 10005d29-10005d2f
 */

undefined4 FUN_10005d29(int *param_1)

{
  param_1 = (int *)*param_1;
  if ((((*param_1 == -0x1f928c9d) && (param_1[4] == 3)) && (param_1[5] == 0x19930520)) &&
     (param_1[7] == 0)) {
    return 1;
  }
  return 0;
}



/* ==== FUN_10005d30 @ 10005d30 ==== 
 * signature: undefined4 __cdecl FUN_10005d30(int * param_1)
 * body: 10005d30-10005d5c
 */

undefined4 __cdecl FUN_10005d30(int *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)*param_1;
  if ((((*piVar1 == -0x1f928c9d) && (piVar1[4] == 3)) && (piVar1[5] == 0x19930520)) &&
     (piVar1[7] == 0)) {
    return 1;
  }
  return 0;
}



/* ==== FUN_10005d60 @ 10005d60 ==== 
 * signature: undefined __cdecl FUN_10005d60(int param_1, int param_2, byte * param_3, byte * param_4)
 * body: 10005d60-10005f3a
 */

void __cdecl FUN_10005d60(int param_1,int param_2,byte *param_3,byte *param_4)

{
  int *piVar1;
  bool bVar2;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  int iVar3;
  undefined3 extraout_var_01;
  undefined3 extraout_var_02;
  undefined3 extraout_var_03;
  undefined3 extraout_var_04;
  undefined4 *puVar4;
  undefined3 extraout_var_05;
  undefined3 extraout_var_06;
  undefined3 extraout_var_07;
  undefined4 *unaff_FS_OFFSET;
  uint uVar5;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1000eaa0;
  pcStack_10 = FUN_10008a58;
  local_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_14;
  if (((*(int *)(param_3 + 4) != 0) && (*(char *)(*(int *)(param_3 + 4) + 8) != '\0')) &&
     (*(int *)(param_3 + 8) != 0)) {
    piVar1 = (int *)(param_2 + 0xc + *(int *)(param_3 + 8));
    local_8 = 0;
    if ((*param_3 & 8) == 0) {
      if ((*param_4 & 1) == 0) {
        if (*(int *)(param_4 + 0x18) == 0) {
          bVar2 = FUN_100089f0(*(void **)(param_1 + 0x18),1);
          if ((CONCAT31(extraout_var_03,bVar2) != 0) &&
             (bVar2 = FUN_10008a10(piVar1,1), CONCAT31(extraout_var_04,bVar2) != 0)) {
            uVar5 = *(uint *)(param_4 + 0x14);
            puVar4 = (undefined4 *)FUN_10005ff0(*(int *)(param_1 + 0x18),(int *)(param_4 + 8));
            FUN_10008610(piVar1,puVar4,uVar5);
            goto LAB_10005f50;
          }
        }
        else {
          bVar2 = FUN_100089f0(*(void **)(param_1 + 0x18),1);
          if (((CONCAT31(extraout_var_05,bVar2) != 0) &&
              (bVar2 = FUN_10008a10(piVar1,1), CONCAT31(extraout_var_06,bVar2) != 0)) &&
             (bVar2 = FUN_10008a30(*(FARPROC *)(param_4 + 0x18)),
             CONCAT31(extraout_var_07,bVar2) != 0)) {
            if ((*param_4 & 4) == 0) {
              FUN_10005ff0(*(int *)(param_1 + 0x18),(int *)(param_4 + 8));
              FUN_100047f0(piVar1,*(undefined **)(param_4 + 0x18));
            }
            else {
              FUN_10005ff0(*(int *)(param_1 + 0x18),(int *)(param_4 + 8));
              FUN_100047f0(piVar1,*(undefined **)(param_4 + 0x18));
            }
            goto LAB_10005f50;
          }
        }
      }
      else {
        bVar2 = FUN_100089f0(*(void **)(param_1 + 0x18),1);
        if ((CONCAT31(extraout_var_01,bVar2) != 0) &&
           (bVar2 = FUN_10008a10(piVar1,1), CONCAT31(extraout_var_02,bVar2) != 0)) {
          FUN_10008610(piVar1,*(undefined4 **)(param_1 + 0x18),*(uint *)(param_4 + 0x14));
          if ((*(int *)(param_4 + 0x14) == 4) && (*piVar1 != 0)) {
            iVar3 = FUN_10005ff0(*piVar1,(int *)(param_4 + 8));
            *piVar1 = iVar3;
          }
          goto LAB_10005f50;
        }
      }
    }
    else {
      bVar2 = FUN_100089f0(*(void **)(param_1 + 0x18),1);
      if ((CONCAT31(extraout_var,bVar2) != 0) &&
         (bVar2 = FUN_10008a10(piVar1,1), CONCAT31(extraout_var_00,bVar2) != 0)) {
        iVar3 = *(int *)(param_1 + 0x18);
        *piVar1 = iVar3;
        iVar3 = FUN_10005ff0(iVar3,(int *)(param_4 + 8));
        *piVar1 = iVar3;
        goto LAB_10005f50;
      }
    }
    FUN_100062d0();
  }
LAB_10005f50:
  *unaff_FS_OFFSET = local_14;
  return;
}



/* ==== FUN_10005f3b @ 10005f3b ==== 
 * signature: undefined4 __stdcall FUN_10005f3b(void)
 * body: 10005f3b-10005f40
 */

undefined4 FUN_10005f3b(void)

{
  return 1;
}



/* ==== FUN_10005f41 @ 10005f41 ==== 
 * signature: undefined __stdcall FUN_10005f41(void)
 * body: 10005f41-10005f60
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_10005f41(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *(undefined4 *)(*(int *)(unaff_EBP + -0x18) + -4) = 0x10005f49;
  FUN_10006240();
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}



/* ==== FUN_10005f70 @ 10005f70 ==== 
 * signature: undefined __cdecl FUN_10005f70(int param_1)
 * body: 10005f70-10005fb9
 */

void __cdecl FUN_10005f70(int param_1)

{
  undefined *UNRECOVERED_JUMPTABLE;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1000eab0;
  pcStack_10 = FUN_10008a58;
  local_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_14;
  if ((param_1 != 0) &&
     (UNRECOVERED_JUMPTABLE = *(undefined **)(*(int *)(param_1 + 0x1c) + 4),
     UNRECOVERED_JUMPTABLE != (undefined *)0x0)) {
    local_8 = 0;
    FUN_100047f0(*(undefined4 *)(param_1 + 0x18),UNRECOVERED_JUMPTABLE);
  }
  *unaff_FS_OFFSET = local_14;
  return;
}



/* ==== FUN_10005fba @ 10005fba ==== 
 * signature: bool __stdcall FUN_10005fba(void)
 * body: 10005fba-10005fc4
 */

bool FUN_10005fba(void)

{
  int unaff_EBP;
  
  return *(char *)(unaff_EBP + 0xc) != '\0';
}



/* ==== FUN_10005fc5 @ 10005fc5 ==== 
 * signature: undefined __stdcall FUN_10005fc5(void)
 * body: 10005fc5-10005fe4
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_10005fc5(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *(undefined4 *)(*(int *)(unaff_EBP + -0x18) + -4) = 0x10005fcd;
  FUN_10006240();
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}



/* ==== FUN_10005ff0 @ 10005ff0 ==== 
 * signature: int __cdecl FUN_10005ff0(int param_1, int * param_2)
 * body: 10005ff0-10006014
 */

int __cdecl FUN_10005ff0(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = param_1 + *param_2;
  iVar1 = param_2[1];
  if (-1 < iVar1) {
    iVar2 = iVar2 + *(int *)(*(int *)(param_1 + iVar1) + param_2[2]) + iVar1;
  }
  return iVar2;
}



/* ==== __CallSettingFrame@12 @ 10006020 ==== 
 * signature: undefined __stdcall __CallSettingFrame@12(undefined4 param_1, undefined4 param_2, int param_3)
 * body: 10006020-1000606b
 * note: Library Function - Single Match  __CallSettingFrame@12  Libraries: Visual Studio 2017 Debug, Visual Studio 2017 Release, Visual Studio 2019 Debug, Visual Studio 2019 Release
 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* Library Function - Single Match
    __CallSettingFrame@12
   
   Libraries: Visual Studio 2017 Debug, Visual Studio 2017 Release, Visual Studio 2019 Debug, Visual
   Studio 2019 Release */

void __CallSettingFrame_12(undefined4 param_1,undefined4 param_2,int param_3)

{
  code *pcVar1;
  
  pcVar1 = (code *)__NLG_Notify1(param_3);
  (*pcVar1)();
  if (param_3 == 0x100) {
    param_3 = 2;
  }
  __NLG_Notify1(param_3);
  return;
}



/* ==== FUN_10006070 @ 10006070 ==== 
 * signature: undefined4 __stdcall FUN_10006070(void)
 * body: 10006070-100060cb
 */

undefined4 FUN_10006070(void)

{
  DWORD *lpTlsValue;
  BOOL BVar1;
  DWORD DVar2;
  
  FUN_10006360();
  DAT_10010730 = TlsAlloc();
  if (DAT_10010730 != 0xffffffff) {
    lpTlsValue = (DWORD *)FUN_10008b30(1,0x74);
    if (lpTlsValue != (DWORD *)0x0) {
      BVar1 = TlsSetValue(DAT_10010730,lpTlsValue);
      if (BVar1 != 0) {
        FUN_10006100((int)lpTlsValue);
        DVar2 = GetCurrentThreadId();
        *lpTlsValue = DVar2;
        lpTlsValue[1] = 0xffffffff;
        return 1;
      }
    }
  }
  return 0;
}



/* ==== FUN_100060d0 @ 100060d0 ==== 
 * signature: undefined __stdcall FUN_100060d0(void)
 * body: 100060d0-100060f0
 */

void FUN_100060d0(void)

{
  FUN_10006390();
  if (DAT_10010730 != 0xffffffff) {
    TlsFree(DAT_10010730);
    DAT_10010730 = 0xffffffff;
  }
  return;
}



/* ==== FUN_10006100 @ 10006100 ==== 
 * signature: undefined __cdecl FUN_10006100(int param_1)
 * body: 10006100-10006112
 */

void __cdecl FUN_10006100(int param_1)

{
  *(undefined **)(param_1 + 0x50) = &DAT_10012c30;
  *(undefined4 *)(param_1 + 0x14) = 1;
  return;
}



/* ==== FUN_10006120 @ 10006120 ==== 
 * signature: DWORD * __stdcall FUN_10006120(void)
 * body: 10006120-10006199
 */

DWORD * FUN_10006120(void)

{
  DWORD dwErrCode;
  DWORD *lpTlsValue;
  BOOL BVar1;
  DWORD DVar2;
  
  dwErrCode = GetLastError();
  lpTlsValue = TlsGetValue(DAT_10010730);
  if (lpTlsValue == (DWORD *)0x0) {
    lpTlsValue = (DWORD *)FUN_10008b30(1,0x74);
    if (lpTlsValue != (DWORD *)0x0) {
      BVar1 = TlsSetValue(DAT_10010730,lpTlsValue);
      if (BVar1 != 0) {
        FUN_10006100((int)lpTlsValue);
        DVar2 = GetCurrentThreadId();
        *lpTlsValue = DVar2;
        lpTlsValue[1] = 0xffffffff;
        SetLastError(dwErrCode);
        return lpTlsValue;
      }
    }
    __amsg_exit(0x10);
  }
  SetLastError(dwErrCode);
  return lpTlsValue;
}



/* ==== FUN_100061a0 @ 100061a0 ==== 
 * signature: undefined __cdecl FUN_100061a0(undefined * param_1)
 * body: 100061a0-1000623c
 */

void __cdecl FUN_100061a0(undefined *param_1)

{
  if (DAT_10010730 != 0xffffffff) {
    if ((param_1 != (undefined *)0x0) ||
       (param_1 = TlsGetValue(DAT_10010730), param_1 != (undefined *)0x0)) {
      if (*(undefined **)(param_1 + 0x24) != (undefined *)0x0) {
        FUN_10004eb0(*(undefined **)(param_1 + 0x24));
      }
      if (*(undefined **)(param_1 + 0x28) != (undefined *)0x0) {
        FUN_10004eb0(*(undefined **)(param_1 + 0x28));
      }
      if (*(undefined **)(param_1 + 0x30) != (undefined *)0x0) {
        FUN_10004eb0(*(undefined **)(param_1 + 0x30));
      }
      if (*(undefined **)(param_1 + 0x38) != (undefined *)0x0) {
        FUN_10004eb0(*(undefined **)(param_1 + 0x38));
      }
      if (*(undefined **)(param_1 + 0x40) != (undefined *)0x0) {
        FUN_10004eb0(*(undefined **)(param_1 + 0x40));
      }
      if (*(undefined **)(param_1 + 0x44) != (undefined *)0x0) {
        FUN_10004eb0(*(undefined **)(param_1 + 0x44));
      }
      FUN_10004eb0(param_1);
    }
    TlsSetValue(DAT_10010730,(LPVOID)0x0);
    return;
  }
  return;
}



/* ==== FUN_10006240 @ 10006240 ==== 
 * signature: undefined __stdcall FUN_10006240(void)
 * body: 10006240-10006289
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 100062a6-100062b6
 */

void FUN_10006240(void)

{
  DWORD *pDVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1000eac0;
  pcStack_10 = FUN_10008a58;
  uStack_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_14;
  local_8 = 0;
  pDVar1 = FUN_10006120();
  if (pDVar1[0x18] != 0) {
    local_8 = 1;
    pDVar1 = FUN_10006120();
    (*(code *)pDVar1[0x18])();
    FUN_10006293();
    return;
  }
  local_8 = 0xffffffff;
                    /* WARNING: Subroutine does not return */
  _abort();
}



/* ==== FUN_1000628a @ 1000628a ==== 
 * signature: undefined4 __stdcall FUN_1000628a(void)
 * body: 1000628a-1000628f
 */

undefined4 FUN_1000628a(void)

{
  return 1;
}



/* ==== FUN_10006290 @ 10006290 ==== 
 * signature: undefined __stdcall FUN_10006290(void)
 * body: 10006290-10006292
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_10006290(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
                    /* WARNING: Subroutine does not return */
  *(undefined4 *)(*(int *)(unaff_EBP + -0x18) + -4) = 0x100062a6;
  _abort();
}



/* ==== FUN_10006293 @ 10006293 ==== 
 * signature: undefined __stdcall FUN_10006293(void)
 * body: 10006293-100062a5
 */

void FUN_10006293(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
                    /* WARNING: Subroutine does not return */
  _abort();
}



/* ==== _abort @ 100062b7 ==== 
 * signature: noreturn void __cdecl _abort(void)
 * body: 100062b7-100062bb
 * thunk to: _abort
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 100062bc-100062bc
 */

void __cdecl _abort(void)

{
                    /* WARNING: Subroutine does not return */
  _abort();
}



/* ==== FUN_100062bd @ 100062bd ==== 
 * signature: undefined __stdcall FUN_100062bd(void)
 * body: 100062bd-100062cd
 */

void FUN_100062bd(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}



/* ==== FUN_100062ce @ 100062ce ==== 
 * signature: undefined FUN_100062ce(void)
 * body: 100062ce-100062cf
 */

void FUN_100062ce(void)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  puStack_c = &DAT_1000ead8;
  pcStack_10 = FUN_10008a58;
  uStack_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_14;
  if (PTR_FUN_10010734 != (undefined *)0x0) {
    uStack_8 = 1;
    (*(code *)PTR_FUN_10010734)();
  }
  uStack_8 = 0xffffffff;
  FUN_1000633e();
  *unaff_FS_OFFSET = uStack_14;
  return;
}



/* ==== FUN_100062d0 @ 100062d0 ==== 
 * signature: undefined __stdcall FUN_100062d0(void)
 * body: 100062d0-10006310
 */

void FUN_100062d0(void)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1000ead8;
  pcStack_10 = FUN_10008a58;
  local_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_14;
  if (PTR_FUN_10010734 != (undefined *)0x0) {
    local_8 = 1;
    (*(code *)PTR_FUN_10010734)();
  }
  local_8 = 0xffffffff;
  FUN_1000633e();
  *unaff_FS_OFFSET = local_14;
  return;
}



/* ==== FUN_10006311 @ 10006311 ==== 
 * signature: undefined4 __stdcall FUN_10006311(void)
 * body: 10006311-10006316
 */

undefined4 FUN_10006311(void)

{
  return 1;
}



/* ==== FUN_10006317 @ 10006317 ==== 
 * signature: undefined __stdcall FUN_10006317(void)
 * body: 10006317-1000633d
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_10006317(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *(undefined4 *)(*(int *)(unaff_EBP + -0x18) + -4) = 0x1000632d;
  FUN_1000633e();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}



/* ==== FUN_1000633e @ 1000633e ==== 
 * signature: undefined __stdcall FUN_1000633e(void)
 * body: 1000633e-10006343
 */

void FUN_1000633e(void)

{
  FUN_10006240();
  return;
}



/* ==== FUN_10006344 @ 10006344 ==== 
 * signature: undefined __stdcall FUN_10006344(void)
 * body: 10006344-10006354
 */

void FUN_10006344(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}



/* ==== FUN_10006355 @ 10006355 ==== 
 * signature: undefined FUN_10006355(void)
 * body: 10006355-1000635f
 */

void FUN_10006355(void)

{
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1001077c);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1001076c);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1001075c);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1001073c);
  return;
}



/* ==== FUN_10006360 @ 10006360 ==== 
 * signature: undefined __stdcall FUN_10006360(void)
 * body: 10006360-1000638a
 */

void FUN_10006360(void)

{
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1001077c);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1001076c);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1001075c);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1001073c);
  return;
}



/* ==== FUN_10006390 @ 10006390 ==== 
 * signature: undefined __stdcall FUN_10006390(void)
 * body: 10006390-10006401
 */

void FUN_10006390(void)

{
  undefined **ppuVar1;
  
  ppuVar1 = (undefined **)&DAT_10010738;
  do {
    if (((((LPCRITICAL_SECTION)*ppuVar1 != (LPCRITICAL_SECTION)0x0) &&
         (ppuVar1 != &PTR_DAT_1001077c)) && (ppuVar1 != &PTR_DAT_1001076c)) &&
       ((ppuVar1 != &PTR_DAT_1001075c && (ppuVar1 != &PTR_DAT_1001073c)))) {
      DeleteCriticalSection((LPCRITICAL_SECTION)*ppuVar1);
      FUN_10004eb0(*ppuVar1);
    }
    ppuVar1 = ppuVar1 + 1;
  } while ((int)ppuVar1 < 0x100107f8);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1001075c);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1001076c);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1001077c);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1001073c);
  return;
}



/* ==== FUN_10006410 @ 10006410 ==== 
 * signature: undefined __cdecl FUN_10006410(int param_1)
 * body: 10006410-10006485
 */

void __cdecl FUN_10006410(int param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  
  if ((&DAT_10010738)[param_1] == 0) {
    lpCriticalSection = (LPCRITICAL_SECTION)FUN_10004f20(0x18);
    if (lpCriticalSection == (LPCRITICAL_SECTION)0x0) {
      __amsg_exit(0x11);
    }
    FUN_10006410(0x11);
    if ((&DAT_10010738)[param_1] == 0) {
      InitializeCriticalSection(lpCriticalSection);
      (&DAT_10010738)[param_1] = lpCriticalSection;
    }
    else {
      FUN_10004eb0((undefined *)lpCriticalSection);
    }
    FUN_10006490(0x11);
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(&DAT_10010738)[param_1]);
  return;
}



/* ==== FUN_10006490 @ 10006490 ==== 
 * signature: undefined __cdecl FUN_10006490(int param_1)
 * body: 10006490-100064a5
 */

void __cdecl FUN_10006490(int param_1)

{
  LeaveCriticalSection((LPCRITICAL_SECTION)(&DAT_10010738)[param_1]);
  return;
}



/* ==== FUN_100064b0 @ 100064b0 ==== 
 * signature: undefined __cdecl FUN_100064b0(uint param_1)
 * body: 100064b0-100064e5
 */

void __cdecl FUN_100064b0(uint param_1)

{
  if ((0x10012cb7 < param_1) && (param_1 < 0x10012f19)) {
    FUN_10006410(((int)(param_1 + 0xeffed348) >> 5) + 0x1c);
    return;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x20));
  return;
}



/* ==== FUN_100064f0 @ 100064f0 ==== 
 * signature: undefined __cdecl FUN_100064f0(int param_1, int param_2)
 * body: 100064f0-10006517
 */

void __cdecl FUN_100064f0(int param_1,int param_2)

{
  if (param_1 < 0x14) {
    FUN_10006410(param_1 + 0x1c);
    return;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(param_2 + 0x20));
  return;
}



/* ==== FUN_10006520 @ 10006520 ==== 
 * signature: undefined __cdecl FUN_10006520(uint param_1)
 * body: 10006520-10006555
 */

void __cdecl FUN_10006520(uint param_1)

{
  if ((0x10012cb7 < param_1) && (param_1 < 0x10012f19)) {
    FUN_10006490(((int)(param_1 + 0xeffed348) >> 5) + 0x1c);
    return;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x20));
  return;
}



/* ==== FUN_10006560 @ 10006560 ==== 
 * signature: undefined __cdecl FUN_10006560(int param_1, int param_2)
 * body: 10006560-10006587
 */

void __cdecl FUN_10006560(int param_1,int param_2)

{
  if (param_1 < 0x14) {
    FUN_10006490(param_1 + 0x1c);
    return;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_2 + 0x20));
  return;
}



/* ==== FUN_10006590 @ 10006590 ==== 
 * signature: undefined __stdcall FUN_10006590(void)
 * body: 10006590-100065bf
 */

void FUN_10006590(void)

{
  if (PTR___fpmath_100106ec != (undefined *)0x0) {
    (*(code *)PTR___fpmath_100106ec)();
  }
  FUN_100066d0((undefined4 *)&DAT_10010008,(undefined4 *)&DAT_10010014);
  FUN_100066d0((undefined4 *)&DAT_10010000,(undefined4 *)&DAT_10010004);
  return;
}



/* ==== __exit @ 100065c0 ==== 
 * signature: noreturn void __cdecl __exit(int _Code)
 * body: 100065c0-100065d1
 * note: Library Function - Single Match  __exit  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __exit
   
   Library: Visual Studio 1998 Release */

void __cdecl __exit(int _Code)

{
  FUN_100065f0(_Code,1,0);
  return;
}



/* ==== FUN_100065e0 @ 100065e0 ==== 
 * signature: undefined __stdcall FUN_100065e0(void)
 * body: 100065e0-100065ee
 */

void FUN_100065e0(void)

{
  FUN_100065f0(0,0,1);
  return;
}



/* ==== FUN_100065f0 @ 100065f0 ==== 
 * signature: undefined __cdecl FUN_100065f0(UINT param_1, int param_2, int param_3)
 * body: 100065f0-1000669d
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 1000669e-100066a1
 */

void __cdecl FUN_100065f0(UINT param_1,int param_2,int param_3)

{
  HANDLE hProcess;
  undefined4 *puVar1;
  undefined4 *puVar2;
  UINT uExitCode;
  
  FUN_100066b0();
  if (DAT_10013fc0 == 1) {
    uExitCode = param_1;
    hProcess = GetCurrentProcess();
    TerminateProcess(hProcess,uExitCode);
  }
  DAT_10013fbc = 1;
  DAT_10013fb8 = (undefined1)param_3;
  if (param_2 == 0) {
    if ((DAT_100154c8 != (undefined4 *)0x0) &&
       (puVar2 = (undefined4 *)(DAT_100154c4 + -4), puVar1 = DAT_100154c8, DAT_100154c8 <= puVar2))
    {
      do {
        if ((code *)*puVar2 != (code *)0x0) {
          (*(code *)*puVar2)();
          puVar1 = DAT_100154c8;
        }
        puVar2 = puVar2 + -1;
      } while (puVar1 <= puVar2);
    }
    FUN_100066d0((undefined4 *)&DAT_10010018,(undefined4 *)&DAT_10010020);
  }
  FUN_100066d0((undefined4 *)&DAT_10010024,(undefined4 *)&DAT_1001002c);
  if (param_3 != 0) {
    FUN_100066c0();
    return;
  }
  DAT_10013fc0 = 1;
                    /* WARNING: Subroutine does not return */
  ExitProcess(param_1);
}



/* ==== FUN_100066b0 @ 100066b0 ==== 
 * signature: undefined __stdcall FUN_100066b0(void)
 * body: 100066b0-100066ba
 */

void FUN_100066b0(void)

{
  FUN_10006410(0xd);
  return;
}



/* ==== FUN_100066c0 @ 100066c0 ==== 
 * signature: undefined __stdcall FUN_100066c0(void)
 * body: 100066c0-100066ca
 */

void FUN_100066c0(void)

{
  FUN_10006490(0xd);
  return;
}



/* ==== FUN_100066d0 @ 100066d0 ==== 
 * signature: undefined __cdecl FUN_100066d0(undefined4 * param_1, undefined4 * param_2)
 * body: 100066d0-100066ef
 */

void __cdecl FUN_100066d0(undefined4 *param_1,undefined4 *param_2)

{
  for (; param_1 < param_2; param_1 = param_1 + 1) {
    if ((code *)*param_1 != (code *)0x0) {
      (*(code *)*param_1)();
    }
  }
  return;
}



/* ==== FUN_100066f0 @ 100066f0 ==== 
 * signature: undefined __stdcall FUN_100066f0(void)
 * body: 100066f0-100068fb
 */

void FUN_100066f0(void)

{
  byte bVar1;
  undefined4 *puVar2;
  DWORD DVar3;
  HANDLE hFile;
  byte *pbVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  UINT *pUVar8;
  UINT local_48;
  _STARTUPINFOA local_44;
  
  puVar2 = (undefined4 *)FUN_10004f20(0x480);
  if (puVar2 == (undefined4 *)0x0) {
    __amsg_exit(0x1b);
  }
  DAT_100154c0 = 0x20;
  DAT_100153c0 = puVar2;
  if (puVar2 < puVar2 + 0x120) {
    do {
      *(undefined1 *)(puVar2 + 1) = 0;
      *puVar2 = 0xffffffff;
      *(undefined1 *)((int)puVar2 + 5) = 10;
      puVar2[2] = 0;
      puVar2 = puVar2 + 9;
    } while (puVar2 < DAT_100153c0 + 0x120);
  }
  GetStartupInfoA(&local_44);
  if ((local_44.cbReserved2 != 0) && ((UINT *)local_44.lpReserved2 != (UINT *)0x0)) {
    local_48 = *(UINT *)local_44.lpReserved2;
    pUVar8 = (UINT *)((int)local_44.lpReserved2 + 4);
    pbVar4 = (byte *)((int)pUVar8 + local_48);
    if (0x7ff < (int)local_48) {
      local_48 = 0x800;
    }
    if ((int)DAT_100154c0 < (int)local_48) {
      piVar6 = &DAT_100153c4;
      do {
        puVar2 = (undefined4 *)FUN_10004f20(0x480);
        if (puVar2 == (undefined4 *)0x0) {
          local_48 = DAT_100154c0;
          break;
        }
        *piVar6 = (int)puVar2;
        DAT_100154c0 = DAT_100154c0 + 0x20;
        if (puVar2 < puVar2 + 0x120) {
          do {
            *(undefined1 *)(puVar2 + 1) = 0;
            *puVar2 = 0xffffffff;
            *(undefined1 *)((int)puVar2 + 5) = 10;
            puVar2[2] = 0;
            puVar2 = puVar2 + 9;
          } while (puVar2 < (undefined4 *)(*piVar6 + 0x480));
        }
        piVar6 = piVar6 + 1;
      } while ((int)DAT_100154c0 < (int)local_48);
    }
    uVar7 = 0;
    if (0 < (int)local_48) {
      do {
        if (((*(HANDLE *)pbVar4 != (HANDLE)0xffffffff) && ((*pUVar8 & 1) != 0)) &&
           (((*pUVar8 & 8) != 0 || (DVar3 = GetFileType(*(HANDLE *)pbVar4), DVar3 != 0)))) {
          puVar2 = (undefined4 *)((int)(&DAT_100153c0)[(int)uVar7 >> 5] + (uVar7 & 0x1f) * 0x24);
          *puVar2 = *(undefined4 *)pbVar4;
          *(byte *)(puVar2 + 1) = (byte)*pUVar8;
        }
        uVar7 = uVar7 + 1;
        pUVar8 = (UINT *)((int)pUVar8 + 1);
        pbVar4 = pbVar4 + 4;
      } while ((int)uVar7 < (int)local_48);
    }
  }
  iVar5 = 0;
  do {
    puVar2 = DAT_100153c0 + iVar5 * 9;
    if (DAT_100153c0[iVar5 * 9] == -1) {
      *(undefined1 *)(puVar2 + 1) = 0x81;
      if (iVar5 == 0) {
        DVar3 = 0xfffffff6;
      }
      else {
        DVar3 = 0xfffffff5 - (iVar5 != 1);
      }
      hFile = GetStdHandle(DVar3);
      if ((hFile == (HANDLE)0xffffffff) || (DVar3 = GetFileType(hFile), DVar3 == 0)) {
        bVar1 = *(byte *)(puVar2 + 1) | 0x40;
        goto LAB_100068de;
      }
      *puVar2 = hFile;
      if ((DVar3 & 0xff) == 2) {
        bVar1 = *(byte *)(puVar2 + 1) | 0x40;
        goto LAB_100068de;
      }
      if ((DVar3 & 0xff) == 3) {
        bVar1 = *(byte *)(puVar2 + 1) | 8;
        goto LAB_100068de;
      }
    }
    else {
      bVar1 = *(byte *)(puVar2 + 1) | 0x80;
LAB_100068de:
      *(byte *)(puVar2 + 1) = bVar1;
    }
    iVar5 = iVar5 + 1;
    if (2 < iVar5) {
      SetHandleCount(DAT_100154c0);
      return;
    }
  } while( true );
}



/* ==== FUN_10006900 @ 10006900 ==== 
 * signature: undefined __stdcall FUN_10006900(void)
 * body: 10006900-1000695e
 */

void FUN_10006900(void)

{
  uint *puVar1;
  uint uVar2;
  LPCRITICAL_SECTION lpCriticalSection;
  
  puVar1 = &DAT_100153c0;
  do {
    uVar2 = *puVar1;
    if (uVar2 != 0) {
      if (uVar2 < uVar2 + 0x480) {
        lpCriticalSection = (LPCRITICAL_SECTION)(uVar2 + 0xc);
        do {
          if (lpCriticalSection[-1].SpinCount != 0) {
            DeleteCriticalSection(lpCriticalSection);
          }
          uVar2 = uVar2 + 0x24;
          lpCriticalSection = (LPCRITICAL_SECTION)&lpCriticalSection[1].OwningThread;
        } while (uVar2 < *puVar1 + 0x480);
      }
      FUN_10004eb0((undefined *)*puVar1);
      *puVar1 = 0;
    }
    puVar1 = puVar1 + 1;
  } while ((int)puVar1 < 0x100154c0);
  return;
}



/* ==== FUN_10006960 @ 10006960 ==== 
 * signature: undefined __stdcall FUN_10006960(void)
 * body: 10006960-10006a4d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10006960(void)

{
  char cVar1;
  char cVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  char *pcVar7;
  int iVar8;
  char *pcVar9;
  char *pcVar10;
  int *local_4;
  
  iVar8 = 0;
  cVar2 = *DAT_10013f0c;
  pcVar7 = DAT_10013f0c;
  while (cVar2 != '\0') {
    if (cVar2 != '=') {
      iVar8 = iVar8 + 1;
    }
    uVar4 = 0xffffffff;
    pcVar9 = pcVar7;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar2 = *pcVar9;
      pcVar9 = pcVar9 + 1;
    } while (cVar2 != '\0');
    pcVar9 = pcVar7 + ~uVar4;
    pcVar7 = pcVar7 + ~uVar4;
    cVar2 = *pcVar9;
  }
  piVar3 = (int *)FUN_10004f20(iVar8 * 4 + 4);
  _DAT_10013fa0 = piVar3;
  if (piVar3 == (int *)0x0) {
    __amsg_exit(9);
  }
  cVar2 = *DAT_10013f0c;
  local_4 = piVar3;
  pcVar7 = DAT_10013f0c;
  do {
    if (cVar2 == '\0') {
      FUN_10004eb0(DAT_10013f0c);
      DAT_10013f0c = (char *)0x0;
      *piVar3 = 0;
      return;
    }
    uVar4 = 0xffffffff;
    pcVar9 = pcVar7;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar9;
      pcVar9 = pcVar9 + 1;
    } while (cVar1 != '\0');
    uVar4 = ~uVar4;
    if (cVar2 != '=') {
      iVar8 = FUN_10004f20(uVar4);
      *piVar3 = iVar8;
      if (iVar8 == 0) {
        __amsg_exit(9);
      }
      uVar5 = 0xffffffff;
      pcVar9 = pcVar7;
      do {
        pcVar10 = pcVar9;
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        pcVar10 = pcVar9 + 1;
        cVar2 = *pcVar9;
        pcVar9 = pcVar10;
      } while (cVar2 != '\0');
      uVar5 = ~uVar5;
      pcVar9 = pcVar10 + -uVar5;
      pcVar10 = (char *)*local_4;
      for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined4 *)pcVar10 = *(undefined4 *)pcVar9;
        pcVar9 = pcVar9 + 4;
        pcVar10 = pcVar10 + 4;
      }
      piVar3 = local_4 + 1;
      for (uVar5 = uVar5 & 3; local_4 = piVar3, uVar5 != 0; uVar5 = uVar5 - 1) {
        *pcVar10 = *pcVar9;
        pcVar9 = pcVar9 + 1;
        pcVar10 = pcVar10 + 1;
      }
    }
    cVar2 = pcVar7[uVar4];
    pcVar7 = pcVar7 + uVar4;
  } while( true );
}



/* ==== FUN_10006a50 @ 10006a50 ==== 
 * signature: undefined __stdcall FUN_10006a50(void)
 * body: 10006a50-10006aed
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10006a50(void)

{
  undefined4 *puVar1;
  byte *pbVar2;
  int local_8;
  int local_4;
  
  GetModuleFileNameA((HMODULE)0x0,&DAT_10013fc8,0x104);
  _DAT_10013fb0 = &DAT_10013fc8;
  pbVar2 = DAT_100154cc;
  if (*DAT_100154cc == 0) {
    pbVar2 = &DAT_10013fc8;
  }
  FUN_10006af0(pbVar2,(undefined4 *)0x0,(byte *)0x0,&local_8,&local_4);
  puVar1 = (undefined4 *)FUN_10004f20(local_4 + local_8 * 4);
  if (puVar1 == (undefined4 *)0x0) {
    __amsg_exit(8);
  }
  FUN_10006af0(pbVar2,puVar1,(byte *)(puVar1 + local_8),&local_8,&local_4);
  _DAT_10013f98 = puVar1;
  _DAT_10013f94 = local_8 + -1;
  return;
}



/* ==== FUN_10006af0 @ 10006af0 ==== 
 * signature: undefined __cdecl FUN_10006af0(byte * param_1, undefined4 * param_2, byte * param_3, int * param_4, int * param_5)
 * body: 10006af0-10006cfe
 */

void __cdecl FUN_10006af0(byte *param_1,undefined4 *param_2,byte *param_3,int *param_4,int *param_5)

{
  byte *pbVar1;
  byte bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  int *piVar6;
  byte *pbVar7;
  uint uVar8;
  
  piVar6 = param_5;
  *param_5 = 0;
  *param_4 = 1;
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = param_3;
    param_2 = param_2 + 1;
  }
  if (*param_1 == 0x22) {
    bVar2 = param_1[1];
    while ((pbVar7 = param_1 + 1, bVar2 != 0x22 && (bVar2 != 0))) {
      if (((*(byte *)((int)&DAT_100140d0 + bVar2 + 1) & 4) != 0) &&
         (*param_5 = *param_5 + 1, param_3 != (byte *)0x0)) {
        *param_3 = *pbVar7;
        param_3 = param_3 + 1;
        pbVar7 = param_1 + 2;
      }
      *param_5 = *param_5 + 1;
      if (param_3 != (byte *)0x0) {
        *param_3 = *pbVar7;
        param_3 = param_3 + 1;
      }
      param_1 = pbVar7;
      bVar2 = pbVar7[1];
    }
    *param_5 = *param_5 + 1;
    if (param_3 != (byte *)0x0) {
      *param_3 = 0;
      param_3 = param_3 + 1;
    }
    if (*pbVar7 == 0x22) {
      pbVar7 = param_1 + 2;
    }
  }
  else {
    do {
      *piVar6 = *piVar6 + 1;
      if (param_3 != (byte *)0x0) {
        *param_3 = *param_1;
        param_3 = param_3 + 1;
      }
      bVar2 = *param_1;
      pbVar7 = param_1 + 1;
      param_5 = (int *)(uint)bVar2;
      if ((*(byte *)((int)param_5 + 0x100140d1) & 4) != 0) {
        *piVar6 = *piVar6 + 1;
        if (param_3 != (byte *)0x0) {
          *param_3 = *pbVar7;
          param_3 = param_3 + 1;
        }
        pbVar7 = param_1 + 2;
      }
      if (bVar2 == 0x20) break;
      if (bVar2 == 0) goto LAB_10006bc9;
      param_1 = pbVar7;
    } while (bVar2 != 9);
    if (bVar2 == 0) {
LAB_10006bc9:
      pbVar7 = pbVar7 + -1;
    }
    else if (param_3 != (byte *)0x0) {
      param_3[-1] = 0;
    }
  }
  bVar4 = false;
  bVar5 = false;
  while (*pbVar7 != 0) {
    for (; (*pbVar7 == 0x20 || (*pbVar7 == 9)); pbVar7 = pbVar7 + 1) {
    }
    if (*pbVar7 == 0) break;
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = param_3;
      param_2 = param_2 + 1;
    }
    *param_4 = *param_4 + 1;
    while( true ) {
      uVar8 = 0;
      bVar3 = true;
      bVar2 = *pbVar7;
      while (bVar2 == 0x5c) {
        pbVar1 = pbVar7 + 1;
        pbVar7 = pbVar7 + 1;
        uVar8 = uVar8 + 1;
        bVar2 = *pbVar1;
      }
      if (*pbVar7 == 0x22) {
        if ((uVar8 & 1) == 0) {
          if ((bVar4) && (pbVar7[1] == 0x22)) {
            pbVar7 = pbVar7 + 1;
          }
          else {
            bVar3 = false;
          }
          bVar4 = !bVar5;
          bVar5 = bVar4;
        }
        uVar8 = uVar8 >> 1;
      }
      for (; uVar8 != 0; uVar8 = uVar8 - 1) {
        if (param_3 != (byte *)0x0) {
          *param_3 = 0x5c;
          param_3 = param_3 + 1;
        }
        *piVar6 = *piVar6 + 1;
      }
      bVar2 = *pbVar7;
      if ((bVar2 == 0) || ((!bVar4 && ((bVar2 == 0x20 || (bVar2 == 9)))))) break;
      if (bVar3) {
        if (param_3 == (byte *)0x0) {
          if ((*(byte *)((int)&DAT_100140d0 + bVar2 + 1) & 4) != 0) {
            pbVar7 = pbVar7 + 1;
            *piVar6 = *piVar6 + 1;
          }
          *piVar6 = *piVar6 + 1;
          goto LAB_10006cc5;
        }
        if ((*(byte *)((int)&DAT_100140d0 + bVar2 + 1) & 4) != 0) {
          *param_3 = bVar2;
          param_3 = param_3 + 1;
          pbVar7 = pbVar7 + 1;
          *piVar6 = *piVar6 + 1;
        }
        *param_3 = *pbVar7;
        param_3 = param_3 + 1;
        *piVar6 = *piVar6 + 1;
        pbVar7 = pbVar7 + 1;
      }
      else {
LAB_10006cc5:
        pbVar7 = pbVar7 + 1;
      }
    }
    if (param_3 != (byte *)0x0) {
      *param_3 = 0;
      param_3 = param_3 + 1;
    }
    *piVar6 = *piVar6 + 1;
  }
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0;
  }
  *param_4 = *param_4 + 1;
  return;
}



/* ==== FUN_10006d00 @ 10006d00 ==== 
 * signature: undefined4 __cdecl FUN_10006d00(int param_1)
 * body: 10006d00-10006f1a
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_10006d00(int param_1)

{
  BYTE *pBVar1;
  byte *pbVar2;
  byte bVar3;
  byte bVar4;
  UINT CodePage;
  UINT *pUVar5;
  BOOL BVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  BYTE *pBVar11;
  byte *pbVar12;
  byte *pbVar13;
  undefined4 *puVar14;
  _cpinfo local_14;
  
  FUN_10006410(0x19);
  CodePage = FUN_10006f20(param_1);
  if (CodePage == DAT_100141d4) {
    FUN_10006490(0x19);
    return 0;
  }
  if (CodePage != 0) {
    iVar10 = 0;
    pUVar5 = &DAT_10010828;
    do {
      if (*pUVar5 == CodePage) {
        puVar14 = &DAT_100140d0;
        for (iVar9 = 0x40; iVar9 != 0; iVar9 = iVar9 + -1) {
          *puVar14 = 0;
          puVar14 = puVar14 + 1;
        }
        *(undefined1 *)puVar14 = 0;
        uVar7 = 0;
        iVar10 = iVar10 * 0x30;
        pbVar12 = (byte *)(iVar10 + 0x10010838);
        do {
          bVar3 = *pbVar12;
          for (pbVar13 = pbVar12; (bVar3 != 0 && (bVar3 = pbVar13[1], bVar3 != 0));
              pbVar13 = pbVar13 + 2) {
            uVar8 = (uint)*pbVar13;
            if (uVar8 <= bVar3) {
              bVar4 = (&DAT_10010820)[uVar7];
              do {
                pbVar2 = (byte *)((int)&DAT_100140d0 + uVar8 + 1);
                *pbVar2 = *pbVar2 | bVar4;
                uVar8 = uVar8 + 1;
              } while (uVar8 <= bVar3);
            }
            bVar3 = pbVar13[2];
          }
          uVar7 = uVar7 + 1;
          pbVar12 = pbVar12 + 8;
        } while (uVar7 < 4);
        DAT_100141d4 = CodePage;
        _DAT_100141d8 = FUN_10006f70(CodePage);
        _DAT_100141e0 = *(undefined4 *)(iVar10 + 0x1001082c);
        _DAT_100141e4 = *(undefined4 *)(iVar10 + 0x10010830);
        _DAT_100141e8 = *(undefined4 *)(iVar10 + 0x10010834);
        FUN_10006490(0x19);
        return 0;
      }
      pUVar5 = pUVar5 + 0xc;
      iVar10 = iVar10 + 1;
    } while (pUVar5 < &DAT_10010918);
    BVar6 = GetCPInfo(CodePage,&local_14);
    if (BVar6 == 1) {
      puVar14 = &DAT_100140d0;
      for (iVar10 = 0x40; iVar10 != 0; iVar10 = iVar10 + -1) {
        *puVar14 = 0;
        puVar14 = puVar14 + 1;
      }
      *(undefined1 *)puVar14 = 0;
      if (local_14.MaxCharSize < 2) {
        DAT_100141d4 = 0;
        _DAT_100141d8 = 0;
      }
      else {
        if (local_14.LeadByte[0] != '\0') {
          pBVar11 = local_14.LeadByte + 1;
          do {
            bVar3 = *pBVar11;
            if (bVar3 == 0) break;
            for (uVar7 = (uint)pBVar11[-1]; uVar7 <= bVar3; uVar7 = uVar7 + 1) {
              *(byte *)((int)&DAT_100140d0 + uVar7 + 1) =
                   *(byte *)((int)&DAT_100140d0 + uVar7 + 1) | 4;
            }
            pBVar1 = pBVar11 + 1;
            pBVar11 = pBVar11 + 2;
          } while (*pBVar1 != 0);
        }
        uVar7 = 1;
        do {
          *(byte *)((int)&DAT_100140d0 + uVar7 + 1) = *(byte *)((int)&DAT_100140d0 + uVar7 + 1) | 8;
          uVar7 = uVar7 + 1;
        } while (uVar7 < 0xff);
        DAT_100141d4 = CodePage;
        _DAT_100141d8 = FUN_10006f70(CodePage);
      }
      _DAT_100141e0 = 0;
      _DAT_100141e4 = 0;
      _DAT_100141e8 = 0;
      FUN_10006490(0x19);
      return 0;
    }
    if (DAT_100141ec == 0) {
      FUN_10006490(0x19);
      return 0xffffffff;
    }
  }
  FUN_10006fd0();
  FUN_10006490(0x19);
  return 0;
}



/* ==== FUN_10006f20 @ 10006f20 ==== 
 * signature: int __cdecl FUN_10006f20(int param_1)
 * body: 10006f20-10006f6c
 */

int __cdecl FUN_10006f20(int param_1)

{
  int iVar1;
  bool bVar2;
  
  if (param_1 == -2) {
    DAT_100141ec = 1;
                    /* WARNING: Could not recover jumptable at 0x10006f3d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetOEMCP();
    return iVar1;
  }
  if (param_1 == -3) {
    DAT_100141ec = 1;
                    /* WARNING: Could not recover jumptable at 0x10006f52. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetACP();
    return iVar1;
  }
  bVar2 = param_1 == -4;
  if (bVar2) {
    param_1 = DAT_10014228;
  }
  DAT_100141ec = (uint)bVar2;
  return param_1;
}



/* ==== FUN_10006f70 @ 10006f70 ==== 
 * signature: undefined4 __cdecl FUN_10006f70(undefined4 param_1)
 * body: 10006f70-10006fa7
 */

undefined4 __cdecl FUN_10006f70(undefined4 param_1)

{
  switch(param_1) {
  case 0x3a4:
    return 0x411;
  default:
    return 0;
  case 0x3a8:
    return 0x804;
  case 0x3b5:
    return 0x412;
  case 0x3b6:
    return 0x404;
  }
}



/* ==== FUN_10006fd0 @ 10006fd0 ==== 
 * signature: undefined __stdcall FUN_10006fd0(void)
 * body: 10006fd0-10006ffc
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10006fd0(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_100140d0;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  DAT_100141d4 = 0;
  _DAT_100141d8 = 0;
  _DAT_100141e0 = 0;
  _DAT_100141e4 = 0;
  _DAT_100141e8 = 0;
  return;
}



/* ==== FUN_10007000 @ 10007000 ==== 
 * signature: undefined __stdcall FUN_10007000(void)
 * body: 10007000-1000700a
 */

void FUN_10007000(void)

{
  FUN_10006d00(-3);
  return;
}



/* ==== FUN_10007010 @ 10007010 ==== 
 * signature: LPSTR __stdcall FUN_10007010(void)
 * body: 10007010-10007165
 */

LPSTR FUN_10007010(void)

{
  char cVar1;
  WCHAR WVar2;
  WCHAR *pWVar3;
  int iVar5;
  uint uVar6;
  LPSTR pCVar7;
  LPCH pCVar8;
  LPCH pCVar9;
  LPCH pCVar10;
  LPWCH lpWideCharStr;
  CHAR *pCVar11;
  LPSTR pCVar12;
  WCHAR *pWVar4;
  
  lpWideCharStr = (LPWCH)0x0;
  pCVar10 = (LPCH)0x0;
  if (DAT_100141f4 == 0) {
    lpWideCharStr = GetEnvironmentStringsW();
    if (lpWideCharStr == (LPWCH)0x0) {
      pCVar10 = GetEnvironmentStrings();
      if (pCVar10 == (LPCH)0x0) {
        return (LPSTR)0x0;
      }
      DAT_100141f4 = 2;
    }
    else {
      DAT_100141f4 = 1;
    }
  }
  if (DAT_100141f4 == 1) {
    if ((lpWideCharStr != (LPWCH)0x0) ||
       (lpWideCharStr = GetEnvironmentStringsW(), lpWideCharStr != (LPWCH)0x0)) {
      WVar2 = *lpWideCharStr;
      pWVar3 = lpWideCharStr;
      while (WVar2 != L'\0') {
        do {
          pWVar4 = pWVar3;
          pWVar3 = pWVar4 + 1;
        } while (*pWVar3 != L'\0');
        pWVar3 = pWVar4 + 2;
        WVar2 = *pWVar3;
      }
      iVar5 = ((int)pWVar3 - (int)lpWideCharStr >> 1) + 1;
      uVar6 = WideCharToMultiByte(0,0,lpWideCharStr,iVar5,(LPSTR)0x0,0,(LPCSTR)0x0,(LPBOOL)0x0);
      if ((uVar6 != 0) && (pCVar7 = (LPSTR)FUN_10004f20(uVar6), pCVar7 != (LPSTR)0x0)) {
        iVar5 = WideCharToMultiByte(0,0,lpWideCharStr,iVar5,pCVar7,uVar6,(LPCSTR)0x0,(LPBOOL)0x0);
        if (iVar5 == 0) {
          FUN_10004eb0(pCVar7);
          pCVar7 = (LPSTR)0x0;
        }
        FreeEnvironmentStringsW(lpWideCharStr);
        return pCVar7;
      }
      FreeEnvironmentStringsW(lpWideCharStr);
      return (LPSTR)0x0;
    }
  }
  else if ((DAT_100141f4 == 2) &&
          ((pCVar10 != (LPCH)0x0 || (pCVar10 = GetEnvironmentStrings(), pCVar10 != (LPCH)0x0)))) {
    cVar1 = *pCVar10;
    pCVar9 = pCVar10;
    while (cVar1 != '\0') {
      do {
        pCVar8 = pCVar9;
        pCVar9 = pCVar8 + 1;
      } while (pCVar8[1] != '\0');
      pCVar9 = pCVar8 + 2;
      cVar1 = pCVar8[2];
    }
    pCVar9 = pCVar9 + (1 - (int)pCVar10);
    pCVar7 = (LPSTR)FUN_10004f20((uint)pCVar9);
    if (pCVar7 != (LPSTR)0x0) {
      pCVar11 = pCVar10;
      pCVar12 = pCVar7;
      for (uVar6 = (uint)pCVar9 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined4 *)pCVar12 = *(undefined4 *)pCVar11;
        pCVar11 = pCVar11 + 4;
        pCVar12 = pCVar12 + 4;
      }
      for (uVar6 = (uint)pCVar9 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pCVar12 = *pCVar11;
        pCVar11 = pCVar11 + 1;
        pCVar12 = pCVar12 + 1;
      }
      FreeEnvironmentStringsA(pCVar10);
      return pCVar7;
    }
    FreeEnvironmentStringsA(pCVar10);
    return (LPSTR)0x0;
  }
  return (LPSTR)0x0;
}



/* ==== FUN_10007170 @ 10007170 ==== 
 * signature: undefined4 __stdcall FUN_10007170(void)
 * body: 10007170-100071a6
 */

undefined4 FUN_10007170(void)

{
  undefined **ppuVar1;
  
  DAT_100153a4 = HeapCreate(0,0x1000,0);
  if (DAT_100153a4 == (HANDLE)0x0) {
    return 0;
  }
  ppuVar1 = FUN_10007420();
  if (ppuVar1 == (undefined **)0x0) {
    HeapDestroy(DAT_100153a4);
    return 0;
  }
  return 1;
}



/* ==== FUN_100071b0 @ 100071b0 ==== 
 * signature: undefined __stdcall FUN_100071b0(void)
 * body: 100071b0-100071e6
 */

void FUN_100071b0(void)

{
  undefined **ppuVar1;
  
  ppuVar1 = &PTR_LOOP_100109b0;
  do {
    if (ppuVar1[4] != (undefined *)0x0) {
      VirtualFree(ppuVar1[4],0,0x8000);
    }
    ppuVar1 = (undefined **)*ppuVar1;
  } while (ppuVar1 != &PTR_LOOP_100109b0);
  HeapDestroy(DAT_100153a4);
  return;
}



/* ==== FUN_100071f0 @ 100071f0 ==== 
 * signature: undefined __cdecl FUN_100071f0(undefined4 param_1)
 * body: 100071f0-100071f9
 */

void __cdecl FUN_100071f0(undefined4 param_1)

{
  DAT_10013f18 = param_1;
  return;
}



/* ==== FUN_10007200 @ 10007200 ==== 
 * signature: undefined __stdcall FUN_10007200(void)
 * body: 10007200-1000723c
 */

void FUN_10007200(void)

{
  if ((DAT_10013f14 == 1) || ((DAT_10013f14 == 0 && (DAT_10013f18 == 1)))) {
    FUN_10007240((undefined *)0xfc);
    if (DAT_100141f8 != (code *)0x0) {
      (*DAT_100141f8)();
    }
    FUN_10007240((undefined *)0xff);
  }
  return;
}



/* ==== FUN_10007240 @ 10007240 ==== 
 * signature: undefined __cdecl FUN_10007240(undefined * param_1)
 * body: 10007240-10007415
 */

void __cdecl FUN_10007240(undefined *param_1)

{
  char cVar1;
  undefined **ppuVar2;
  DWORD DVar3;
  HANDLE hFile;
  int iVar4;
  uint uVar5;
  uint uVar6;
  char *pcVar7;
  int iVar8;
  char *pcVar9;
  CHAR *pCVar10;
  char *pcVar11;
  DWORD local_1a8;
  char local_1a4 [100];
  char acStack_140 [60];
  CHAR local_104 [260];
  
  ppuVar2 = (undefined **)&DAT_10010920;
  iVar8 = 0;
  do {
    if (param_1 == *ppuVar2) break;
    ppuVar2 = ppuVar2 + 2;
    iVar8 = iVar8 + 1;
  } while (ppuVar2 < &PTR_LOOP_100109b0);
  if (param_1 == (undefined *)(&DAT_10010920)[iVar8 * 2]) {
    if ((DAT_10013f14 == 1) || ((DAT_10013f14 == 0 && (DAT_10013f18 == 1)))) {
      if ((DAT_100153c0 == 0) ||
         (hFile = *(HANDLE *)(DAT_100153c0 + 0x48), hFile == (HANDLE)0xffffffff)) {
        hFile = GetStdHandle(0xfffffff4);
      }
      pcVar7 = *(char **)(iVar8 * 8 + 0x10010924);
      uVar5 = 0xffffffff;
      pcVar9 = pcVar7;
      do {
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        cVar1 = *pcVar9;
        pcVar9 = pcVar9 + 1;
      } while (cVar1 != '\0');
      WriteFile(hFile,pcVar7,~uVar5 - 1,&local_1a8,(LPOVERLAPPED)0x0);
    }
    else if (param_1 != (undefined *)0xfc) {
      DVar3 = GetModuleFileNameA((HMODULE)0x0,local_104,0x104);
      if (DVar3 == 0) {
        pcVar7 = "<program name unknown>";
        pCVar10 = local_104;
        for (iVar4 = 5; iVar4 != 0; iVar4 = iVar4 + -1) {
          *(undefined4 *)pCVar10 = *(undefined4 *)pcVar7;
          pcVar7 = pcVar7 + 4;
          pCVar10 = pCVar10 + 4;
        }
        *(undefined2 *)pCVar10 = *(undefined2 *)pcVar7;
        pCVar10[2] = pcVar7[2];
      }
      uVar5 = 0xffffffff;
      pcVar7 = local_104;
      pcVar9 = local_104;
      do {
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        cVar1 = *pcVar9;
        pcVar9 = pcVar9 + 1;
      } while (cVar1 != '\0');
      if (0x3c < ~uVar5) {
        uVar5 = 0xffffffff;
        pcVar7 = local_104;
        do {
          if (uVar5 == 0) break;
          uVar5 = uVar5 - 1;
          cVar1 = *pcVar7;
          pcVar7 = pcVar7 + 1;
        } while (cVar1 != '\0');
        pcVar7 = acStack_140 + ~uVar5;
        _strncpy(pcVar7,"...",3);
      }
      pcVar9 = "Runtime Error!\n\nProgram: ";
      pcVar11 = local_1a4;
      for (iVar4 = 6; iVar4 != 0; iVar4 = iVar4 + -1) {
        *(undefined4 *)pcVar11 = *(undefined4 *)pcVar9;
        pcVar9 = pcVar9 + 4;
        pcVar11 = pcVar11 + 4;
      }
      *(undefined2 *)pcVar11 = *(undefined2 *)pcVar9;
      uVar5 = 0xffffffff;
      do {
        pcVar9 = pcVar7;
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        pcVar9 = pcVar7 + 1;
        cVar1 = *pcVar7;
        pcVar7 = pcVar9;
      } while (cVar1 != '\0');
      uVar5 = ~uVar5;
      iVar4 = -1;
      pcVar7 = local_1a4;
      do {
        pcVar11 = pcVar7;
        if (iVar4 == 0) break;
        iVar4 = iVar4 + -1;
        pcVar11 = pcVar7 + 1;
        cVar1 = *pcVar7;
        pcVar7 = pcVar11;
      } while (cVar1 != '\0');
      pcVar7 = pcVar9 + -uVar5;
      pcVar9 = pcVar11 + -1;
      for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined4 *)pcVar9 = *(undefined4 *)pcVar7;
        pcVar7 = pcVar7 + 4;
        pcVar9 = pcVar9 + 4;
      }
      for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *pcVar9 = *pcVar7;
        pcVar7 = pcVar7 + 1;
        pcVar9 = pcVar9 + 1;
      }
      uVar5 = 0xffffffff;
      pcVar7 = "\n\n";
      do {
        pcVar9 = pcVar7;
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        pcVar9 = pcVar7 + 1;
        cVar1 = *pcVar7;
        pcVar7 = pcVar9;
      } while (cVar1 != '\0');
      uVar5 = ~uVar5;
      iVar4 = -1;
      pcVar7 = local_1a4;
      do {
        pcVar11 = pcVar7;
        if (iVar4 == 0) break;
        iVar4 = iVar4 + -1;
        pcVar11 = pcVar7 + 1;
        cVar1 = *pcVar7;
        pcVar7 = pcVar11;
      } while (cVar1 != '\0');
      pcVar7 = pcVar9 + -uVar5;
      pcVar9 = pcVar11 + -1;
      for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined4 *)pcVar9 = *(undefined4 *)pcVar7;
        pcVar7 = pcVar7 + 4;
        pcVar9 = pcVar9 + 4;
      }
      for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *pcVar9 = *pcVar7;
        pcVar7 = pcVar7 + 1;
        pcVar9 = pcVar9 + 1;
      }
      uVar5 = 0xffffffff;
      pcVar7 = *(char **)(iVar8 * 8 + 0x10010924);
      do {
        pcVar9 = pcVar7;
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        pcVar9 = pcVar7 + 1;
        cVar1 = *pcVar7;
        pcVar7 = pcVar9;
      } while (cVar1 != '\0');
      uVar5 = ~uVar5;
      iVar8 = -1;
      pcVar7 = local_1a4;
      do {
        pcVar11 = pcVar7;
        if (iVar8 == 0) break;
        iVar8 = iVar8 + -1;
        pcVar11 = pcVar7 + 1;
        cVar1 = *pcVar7;
        pcVar7 = pcVar11;
      } while (cVar1 != '\0');
      pcVar7 = pcVar9 + -uVar5;
      pcVar9 = pcVar11 + -1;
      for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined4 *)pcVar9 = *(undefined4 *)pcVar7;
        pcVar7 = pcVar7 + 4;
        pcVar9 = pcVar9 + 4;
      }
      for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *pcVar9 = *pcVar7;
        pcVar7 = pcVar7 + 1;
        pcVar9 = pcVar9 + 1;
      }
      FUN_10008ce0(local_1a4,"Microsoft Visual C++ Runtime Library",0x12010);
      return;
    }
  }
  return;
}



/* ==== FUN_10007420 @ 10007420 ==== 
 * signature: undefined * * __stdcall FUN_10007420(void)
 * body: 10007420-10007581
 */

undefined ** FUN_10007420(void)

{
  bool bVar1;
  undefined4 *lpAddress;
  LPVOID pvVar2;
  int iVar3;
  undefined **ppuVar4;
  undefined **lpMem;
  undefined4 *puVar5;
  
  if (DAT_100109c0 == -1) {
    lpMem = &PTR_LOOP_100109b0;
  }
  else {
    lpMem = HeapAlloc(DAT_100153a4,0,0x2020);
    if (lpMem == (undefined **)0x0) {
      return (undefined **)0x0;
    }
  }
  lpAddress = VirtualAlloc((LPVOID)0x0,0x400000,0x2000,4);
  if (lpAddress != (undefined4 *)0x0) {
    pvVar2 = VirtualAlloc(lpAddress,0x10000,0x1000,4);
    if (pvVar2 != (LPVOID)0x0) {
      if (lpMem == &PTR_LOOP_100109b0) {
        if (PTR_LOOP_100109b0 == (undefined *)0x0) {
          PTR_LOOP_100109b0 = (undefined *)&PTR_LOOP_100109b0;
        }
        if (PTR_LOOP_100109b4 == (undefined *)0x0) {
          PTR_LOOP_100109b4 = (undefined *)&PTR_LOOP_100109b0;
        }
      }
      else {
        *lpMem = (undefined *)&PTR_LOOP_100109b0;
        lpMem[1] = PTR_LOOP_100109b4;
        PTR_LOOP_100109b4 = (undefined *)lpMem;
        *(undefined ***)lpMem[1] = lpMem;
      }
      lpMem[5] = (undefined *)(lpAddress + 0x100000);
      lpMem[4] = (undefined *)lpAddress;
      lpMem[2] = (undefined *)(lpMem + 6);
      lpMem[3] = (undefined *)(lpMem + 0x26);
      iVar3 = 0;
      ppuVar4 = lpMem + 6;
      do {
        bVar1 = 0xf < iVar3;
        iVar3 = iVar3 + 1;
        *ppuVar4 = (undefined *)((bVar1 - 1 & 0xf1) - 1);
        ppuVar4[1] = (undefined *)0xf1;
        ppuVar4 = ppuVar4 + 2;
      } while (iVar3 < 0x400);
      puVar5 = lpAddress;
      for (iVar3 = 0x4000; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar5 = 0;
        puVar5 = puVar5 + 1;
      }
      if (lpAddress < lpMem[4] + 0x10000) {
        do {
          lpAddress[1] = 0xf0;
          *lpAddress = lpAddress + 2;
          *(undefined1 *)(lpAddress + 0x3e) = 0xff;
          lpAddress = lpAddress + 0x400;
        } while (lpAddress < lpMem[4] + 0x10000);
      }
      return lpMem;
    }
    VirtualFree(lpAddress,0,0x8000);
  }
  if (lpMem != &PTR_LOOP_100109b0) {
    HeapFree(DAT_100153a4,0,lpMem);
  }
  return (undefined **)0x0;
}



/* ==== FUN_10007590 @ 10007590 ==== 
 * signature: undefined __cdecl FUN_10007590(undefined * * param_1)
 * body: 10007590-100075ea
 */

void __cdecl FUN_10007590(undefined **param_1)

{
  VirtualFree(param_1[4],0,0x8000);
  if ((undefined **)PTR_LOOP_100129d0 == param_1) {
    PTR_LOOP_100129d0 = param_1[1];
  }
  if (param_1 != &PTR_LOOP_100109b0) {
    *(undefined **)param_1[1] = *param_1;
    *(undefined **)(*param_1 + 4) = param_1[1];
    HeapFree(DAT_100153a4,0,param_1);
    return;
  }
  DAT_100109c0 = 0xffffffff;
  return;
}



/* ==== FUN_100075f0 @ 100075f0 ==== 
 * signature: undefined __cdecl FUN_100075f0(int param_1)
 * body: 100075f0-100076bc
 */

void __cdecl FUN_100075f0(int param_1)

{
  BOOL BVar1;
  undefined **ppuVar2;
  int iVar3;
  int iVar4;
  undefined **ppuVar5;
  undefined **ppuVar6;
  
  ppuVar6 = (undefined **)PTR_LOOP_100109b4;
  do {
    ppuVar5 = ppuVar6;
    if (ppuVar6[4] != (undefined *)0xffffffff) {
      iVar4 = 0;
      ppuVar5 = ppuVar6 + 0x804;
      iVar3 = 0x3ff000;
      do {
        if (*ppuVar5 == (undefined *)0xf0) {
          BVar1 = VirtualFree(ppuVar6[4] + iVar3,0x1000,0x4000);
          if (BVar1 != 0) {
            *ppuVar5 = (undefined *)0xffffffff;
            DAT_100141fc = DAT_100141fc + -1;
            if (((undefined **)ppuVar6[3] == (undefined **)0x0) || (ppuVar5 < ppuVar6[3])) {
              ppuVar6[3] = (undefined *)ppuVar5;
            }
            iVar4 = iVar4 + 1;
            param_1 = param_1 + -1;
            if (param_1 == 0) break;
          }
        }
        iVar3 = iVar3 + -0x1000;
        ppuVar5 = ppuVar5 + -2;
      } while (-1 < iVar3);
      ppuVar5 = (undefined **)ppuVar6[1];
      if ((iVar4 != 0) && (ppuVar6[6] == (undefined *)0xffffffff)) {
        iVar3 = 1;
        ppuVar2 = ppuVar6 + 8;
        do {
          if (*ppuVar2 != (undefined *)0xffffffff) break;
          iVar3 = iVar3 + 1;
          ppuVar2 = ppuVar2 + 2;
        } while (iVar3 < 0x400);
        if (iVar3 == 0x400) {
          FUN_10007590(ppuVar6);
        }
      }
    }
    if ((ppuVar5 == (undefined **)PTR_LOOP_100109b4) || (ppuVar6 = ppuVar5, param_1 < 1)) {
      return;
    }
  } while( true );
}



/* ==== FUN_100076c0 @ 100076c0 ==== 
 * signature: int __cdecl FUN_100076c0(undefined * param_1, undefined4 * param_2, uint * param_3)
 * body: 100076c0-10007718
 */

int __cdecl FUN_100076c0(undefined *param_1,undefined4 *param_2,uint *param_3)

{
  undefined **ppuVar1;
  uint uVar2;
  
  ppuVar1 = &PTR_LOOP_100109b0;
  while ((param_1 <= ppuVar1[4] || (ppuVar1[5] <= param_1))) {
    ppuVar1 = (undefined **)*ppuVar1;
    if (ppuVar1 == &PTR_LOOP_100109b0) {
      return 0;
    }
  }
  if (((uint)param_1 & 0xf) != 0) {
    return 0;
  }
  if (((uint)param_1 & 0xfff) < 0x100) {
    return 0;
  }
  *param_2 = ppuVar1;
  uVar2 = (uint)param_1 & 0xfffff000;
  *param_3 = uVar2;
  return ((int)(param_1 + (-0x100 - uVar2)) >> 4) + 8 + uVar2;
}



/* ==== FUN_10007720 @ 10007720 ==== 
 * signature: undefined __cdecl FUN_10007720(int param_1, int param_2, byte * param_3)
 * body: 10007720-10007772
 */

void __cdecl FUN_10007720(int param_1,int param_2,byte *param_3)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = param_2 - *(int *)(param_1 + 0x10) >> 0xc;
  piVar1 = (int *)(param_1 + 0x18 + iVar2 * 8);
  *piVar1 = *(int *)(param_1 + 0x18 + iVar2 * 8) + (uint)*param_3;
  *param_3 = 0;
  piVar1[1] = 0xf1;
  if ((*piVar1 == 0xf0) && (DAT_100141fc = DAT_100141fc + 1, DAT_100141fc == 0x20)) {
    FUN_100075f0(0x10);
  }
  return;
}



/* ==== FUN_10007780 @ 10007780 ==== 
 * signature: int * __cdecl FUN_10007780(uint param_1)
 * body: 10007780-100079b2
 */

int * __cdecl FUN_10007780(uint param_1)

{
  undefined **ppuVar1;
  uint *puVar2;
  undefined **ppuVar3;
  undefined *puVar4;
  int *piVar5;
  undefined **ppuVar6;
  undefined **ppuVar7;
  int *piVar8;
  int iVar9;
  uint *puVar10;
  int *piVar11;
  bool bVar12;
  
  piVar11 = (int *)PTR_LOOP_100129d0;
  do {
    if (piVar11[4] != -1) {
      puVar10 = (uint *)piVar11[2];
      piVar8 = (int *)(((int)puVar10 + (-0x18 - (int)piVar11) >> 3) * 0x1000 + piVar11[4]);
      for (; puVar10 < piVar11 + 0x806; puVar10 = puVar10 + 2) {
        if (((int)param_1 <= (int)*puVar10) && (param_1 < puVar10[1])) {
          piVar5 = (int *)FUN_100079c0(piVar8,*puVar10,param_1);
          if (piVar5 != (int *)0x0) {
            PTR_LOOP_100129d0 = (undefined *)piVar11;
            *puVar10 = *puVar10 - param_1;
            piVar11[2] = (int)puVar10;
            return piVar5;
          }
          puVar10[1] = param_1;
        }
        piVar8 = piVar8 + 0x400;
      }
      puVar2 = (uint *)piVar11[2];
      piVar8 = (int *)piVar11[4];
      for (puVar10 = (uint *)(piVar11 + 6); puVar10 < puVar2; puVar10 = puVar10 + 2) {
        if (((int)param_1 <= (int)*puVar10) && (param_1 < puVar10[1])) {
          piVar5 = (int *)FUN_100079c0(piVar8,*puVar10,param_1);
          if (piVar5 != (int *)0x0) {
            PTR_LOOP_100129d0 = (undefined *)piVar11;
            *puVar10 = *puVar10 - param_1;
            piVar11[2] = (int)puVar10;
            return piVar5;
          }
          puVar10[1] = param_1;
        }
        piVar8 = piVar8 + 0x400;
      }
    }
    piVar11 = (int *)*piVar11;
  } while (piVar11 != (int *)PTR_LOOP_100129d0);
  ppuVar7 = &PTR_LOOP_100109b0;
  while ((ppuVar7[4] == (undefined *)0xffffffff || (ppuVar7[3] == (undefined *)0x0))) {
    ppuVar7 = (undefined **)*ppuVar7;
    if (ppuVar7 == &PTR_LOOP_100109b0) {
      ppuVar7 = FUN_10007420();
      if (ppuVar7 == (undefined **)0x0) {
        return (int *)0x0;
      }
      piVar11 = (int *)ppuVar7[4];
      *(char *)(piVar11 + 2) = (char)param_1;
      PTR_LOOP_100129d0 = (undefined *)ppuVar7;
      *piVar11 = (int)piVar11 + param_1 + 8;
      piVar11[1] = 0xf0 - param_1;
      ppuVar7[6] = ppuVar7[6] + -(param_1 & 0xff);
      return piVar11 + 0x40;
    }
  }
  ppuVar3 = (undefined **)ppuVar7[3];
  puVar4 = *ppuVar3;
  piVar11 = (int *)(ppuVar7[4] + ((int)ppuVar3 + (-0x18 - (int)ppuVar7) >> 3) * 0x1000);
  ppuVar6 = ppuVar3;
  for (iVar9 = 0; (puVar4 == (undefined *)0xffffffff && (iVar9 < 0x10)); iVar9 = iVar9 + 1) {
    puVar4 = ppuVar6[2];
    ppuVar6 = ppuVar6 + 2;
  }
  piVar8 = VirtualAlloc(piVar11,iVar9 << 0xc,0x1000,4);
  if (piVar8 != piVar11) {
    return (int *)0x0;
  }
  ppuVar6 = ppuVar3;
  if (0 < iVar9) {
    piVar8 = piVar11 + 1;
    do {
      *piVar8 = 0xf0;
      piVar8[-1] = (int)(piVar8 + 1);
      *(undefined1 *)(piVar8 + 0x3d) = 0xff;
      *ppuVar6 = (undefined *)0xf0;
      ppuVar6[1] = (undefined *)0xf1;
      piVar8 = piVar8 + 0x400;
      ppuVar6 = ppuVar6 + 2;
      iVar9 = iVar9 + -1;
    } while (iVar9 != 0);
  }
  ppuVar1 = ppuVar7 + 0x806;
  bVar12 = false;
  if (ppuVar6 < ppuVar1) {
    do {
      if (*ppuVar6 == (undefined *)0xffffffff) break;
      ppuVar6 = ppuVar6 + 2;
    } while (ppuVar6 < ppuVar1);
    bVar12 = ppuVar6 < ppuVar1;
  }
  PTR_LOOP_100129d0 = (undefined *)ppuVar7;
  ppuVar7[3] = (undefined *)(-(uint)bVar12 & (uint)ppuVar6);
  *(char *)(piVar11 + 2) = (char)param_1;
  ppuVar7[2] = (undefined *)ppuVar3;
  *ppuVar3 = *ppuVar3 + -param_1;
  piVar11[1] = piVar11[1] - param_1;
  *piVar11 = (int)piVar11 + param_1 + 8;
  return piVar11 + 0x40;
}



/* ==== FUN_100079c0 @ 100079c0 ==== 
 * signature: int __cdecl FUN_100079c0(int * param_1, uint param_2, uint param_3)
 * body: 100079c0-10007b31
 */

int __cdecl FUN_100079c0(int *param_1,uint param_2,uint param_3)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  uint uVar5;
  byte *pbVar6;
  
  pbVar2 = (byte *)*param_1;
  if (param_3 <= (uint)param_1[1]) {
    *pbVar2 = (byte)param_3;
    if (pbVar2 + param_3 < param_1 + 0x3e) {
      *param_1 = *param_1 + param_3;
      param_1[1] = param_1[1] - param_3;
    }
    else {
      param_1[1] = 0;
      *param_1 = (int)(param_1 + 2);
    }
    return (int)(pbVar2 + 8) * 0x10 + (int)param_1 * -0xf;
  }
  pbVar6 = pbVar2;
  if (pbVar2[param_1[1]] != 0) {
    pbVar6 = pbVar2 + param_1[1];
  }
  if (pbVar6 + param_3 < param_1 + 0x3e) {
    do {
      if (*pbVar6 == 0) {
        pbVar3 = pbVar6 + 1;
        uVar5 = 1;
        bVar1 = pbVar6[1];
        while (bVar1 == 0) {
          pbVar3 = pbVar3 + 1;
          uVar5 = uVar5 + 1;
          bVar1 = *pbVar3;
        }
        if (param_3 <= uVar5) {
          if (param_1 + 0x3e <= pbVar6 + param_3) {
            *param_1 = (int)(param_1 + 2);
            goto LAB_10007b0f;
          }
          *param_1 = (int)(pbVar6 + param_3);
          param_1[1] = uVar5 - param_3;
          goto LAB_10007b16;
        }
        if (pbVar6 == pbVar2) {
          param_1[1] = uVar5;
        }
        else {
          param_2 = param_2 - uVar5;
          if (param_2 < param_3) {
            return 0;
          }
        }
      }
      else {
        pbVar3 = pbVar6 + *pbVar6;
      }
      pbVar6 = pbVar3;
    } while (pbVar3 + param_3 < param_1 + 0x3e);
  }
  pbVar3 = (byte *)(param_1 + 2);
  pbVar6 = pbVar3;
  if (pbVar3 < pbVar2) {
    while (pbVar6 + param_3 < param_1 + 0x3e) {
      if (*pbVar6 == 0) {
        pbVar4 = pbVar6 + 1;
        uVar5 = 1;
        bVar1 = pbVar6[1];
        while (bVar1 == 0) {
          pbVar4 = pbVar4 + 1;
          uVar5 = uVar5 + 1;
          bVar1 = *pbVar4;
        }
        if (param_3 <= uVar5) {
          if (pbVar6 + param_3 < param_1 + 0x3e) {
            *param_1 = (int)(pbVar6 + param_3);
            param_1[1] = uVar5 - param_3;
          }
          else {
            *param_1 = (int)pbVar3;
LAB_10007b0f:
            param_1[1] = 0;
          }
LAB_10007b16:
          *pbVar6 = (byte)param_3;
          return (int)(pbVar6 + 8) * 0x10 + (int)param_1 * -0xf;
        }
        param_2 = param_2 - uVar5;
        if (param_2 < param_3) {
          return 0;
        }
      }
      else {
        pbVar4 = pbVar6 + *pbVar6;
      }
      pbVar6 = pbVar4;
      if (pbVar2 <= pbVar4) {
        return 0;
      }
    }
  }
  return 0;
}



/* ==== FUN_10007b40 @ 10007b40 ==== 
 * signature: uint __thiscall FUN_10007b40(void * this, uint param_1, uint param_2)
 * body: 10007b40-10007b7a
 */

uint __thiscall FUN_10007b40(void *this,uint param_1,uint param_2)

{
  uint uVar1;
  undefined2 in_FPUControlWord;
  undefined4 local_8;
  
  local_8 = CONCAT22((short)((uint)this >> 0x10),in_FPUControlWord);
  uVar1 = FUN_10007ba0(local_8);
  FUN_10007c40();
  return param_2 & param_1 | ~param_2 & uVar1;
}



/* ==== FUN_10007b80 @ 10007b80 ==== 
 * signature: undefined __cdecl FUN_10007b80(void * param_1, uint param_2)
 * body: 10007b80-10007b97
 */

void __cdecl FUN_10007b80(void *param_1,uint param_2)

{
  FUN_10007b40(param_1,(uint)param_1,param_2 & 0xfff7ffff);
  return;
}



/* ==== FUN_10007ba0 @ 10007ba0 ==== 
 * signature: uint __cdecl FUN_10007ba0(uint param_1)
 * body: 10007ba0-10007c35
 */

uint __cdecl FUN_10007ba0(uint param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = 0;
  if ((param_1 & 1) != 0) {
    uVar1 = 0x10;
  }
  if ((param_1 & 4) != 0) {
    uVar1 = uVar1 | 8;
  }
  if ((param_1 & 8) != 0) {
    uVar1 = uVar1 | 4;
  }
  if ((param_1 & 0x10) != 0) {
    uVar1 = uVar1 | 2;
  }
  if ((param_1 & 0x20) != 0) {
    uVar1 = uVar1 | 1;
  }
  if ((param_1 & 2) != 0) {
    uVar1 = uVar1 | 0x80000;
  }
  uVar2 = param_1 & 0xc00;
  if (uVar2 < 0x401) {
    if (uVar2 == 0x400) {
      uVar1 = uVar1 | 0x100;
    }
  }
  else if (uVar2 == 0x800) {
    uVar1 = uVar1 | 0x200;
  }
  else if (uVar2 == 0xc00) {
    uVar1 = uVar1 | 0x300;
  }
  if ((param_1 & 0x300) == 0) {
    uVar1 = uVar1 | 0x20000;
  }
  else if ((param_1 & 0x300) == 0x200) {
    uVar1 = uVar1 | 0x10000;
  }
  if ((param_1 & 0x1000) != 0) {
    uVar1 = uVar1 | 0x40000;
  }
  return uVar1;
}



/* ==== FUN_10007c40 @ 10007c40 ==== 
 * signature: undefined __stdcall FUN_10007c40(void)
 * body: 10007c40-10007cca
 */

void FUN_10007c40(void)

{
  return;
}



/* ==== FUN_10007cd0 @ 10007cd0 ==== 
 * signature: uint __cdecl FUN_10007cd0(int param_1, uint param_2)
 * body: 10007cd0-10007d62
 */

uint __cdecl FUN_10007cd0(int param_1,uint param_2)

{
  int iVar1;
  BOOL BVar2;
  uint local_4;
  
  iVar1 = param_1;
  if (param_1 + 1U < 0x101) {
    return *(ushort *)(PTR_DAT_100129e8 + param_1 * 2) & param_2;
  }
  if ((PTR_DAT_100129e8[(param_1 >> 8 & 0xffU) * 2 + 1] & 0x80) == 0) {
    param_1._0_2_ = (ushort)(byte)param_1;
    iVar1 = 1;
  }
  else {
    param_1._0_2_ = CONCAT11((byte)param_1,(char)((uint)param_1 >> 8));
    param_1._3_1_ = SUB41(iVar1,3);
    param_1._0_3_ = (uint3)(ushort)param_1;
    iVar1 = 2;
  }
  BVar2 = FUN_10009250(1,(LPCSTR)&param_1,iVar1,(LPWORD)&local_4,0,0);
  if (BVar2 == 0) {
    return 0;
  }
  return local_4 & 0xffff & param_2;
}



/* ==== FUN_10007d70 @ 10007d70 ==== 
 * signature: uint __cdecl FUN_10007d70(uint param_1)
 * body: 10007d70-10007df1
 */

uint __cdecl FUN_10007d70(uint param_1)

{
  bool bVar1;
  
  if (DAT_10014218 == 0) {
    if ((0x40 < (int)param_1) && ((int)param_1 < 0x5b)) {
      return param_1 + 0x20;
    }
  }
  else {
    InterlockedIncrement((LONG *)&DAT_10014398);
    bVar1 = DAT_10014394 != 0;
    if (bVar1) {
      InterlockedDecrement((LONG *)&DAT_10014398);
      FUN_10006410(0x13);
    }
    param_1 = FUN_10007e00(param_1);
    if (bVar1) {
      FUN_10006490(0x13);
      return param_1;
    }
    InterlockedDecrement((LONG *)&DAT_10014398);
  }
  return param_1;
}



/* ==== FUN_10007e00 @ 10007e00 ==== 
 * signature: uint __cdecl FUN_10007e00(uint param_1)
 * body: 10007e00-10007efb
 */

uint __cdecl FUN_10007e00(uint param_1)

{
  uint uVar1;
  uint uVar2;
  LPCWSTR pWVar3;
  int iVar4;
  uint local_8 [2];
  
  uVar1 = param_1;
  if (DAT_10014218 == 0) {
    if ((0x40 < (int)param_1) && ((int)param_1 < 0x5b)) {
      return param_1 + 0x20;
    }
  }
  else {
    if ((int)param_1 < 0x100) {
      if (DAT_100129d8 < 2) {
        uVar2 = (byte)PTR_DAT_100129e8[param_1 * 2] & 1;
      }
      else {
        uVar2 = FUN_10007cd0(param_1,1);
      }
      if (uVar2 == 0) {
        return uVar1;
      }
    }
    uVar2 = param_1;
    if ((PTR_DAT_100129e8[((int)uVar1 >> 8 & 0xffU) * 2 + 1] & 0x80) == 0) {
      param_1._0_2_ = (ushort)(byte)uVar1;
      pWVar3 = (LPCWSTR)0x1;
    }
    else {
      param_1._0_2_ = CONCAT11((byte)uVar1,(char)(uVar1 >> 8));
      param_1._3_1_ = SUB41(uVar2,3);
      param_1._0_3_ = (uint3)(ushort)param_1;
      pWVar3 = (LPCWSTR)0x2;
    }
    iVar4 = FUN_10009380(DAT_10014218,0x100,(char *)&param_1,pWVar3,(LPWSTR)local_8,3,0);
    if (iVar4 == 0) {
      return uVar1;
    }
    if (iVar4 == 1) {
      return local_8[0] & 0xff;
    }
    param_1 = (local_8[0] >> 8 & 0xff) << 8 | local_8[0] & 0xff;
  }
  return param_1;
}



/* ==== FUN_10007f00 @ 10007f00 ==== 
 * signature: undefined4 __cdecl FUN_10007f00(int param_1, int param_2)
 * body: 10007f00-10007f65
 */

undefined4 __cdecl FUN_10007f00(int param_1,int param_2)

{
  byte bVar1;
  int *piVar2;
  int iVar3;
  
  bVar1 = (byte)(param_2 >> 0x1f);
  iVar3 = (int)(param_2 + (param_2 >> 0x1f & 0x1fU)) >> 5;
  if ((*(uint *)(param_1 + iVar3 * 4) &
      ~(-1 << (0x1f - ((((byte)param_2 ^ bVar1) - bVar1 & 0x1f ^ bVar1) - bVar1) & 0x1f))) != 0) {
    return 0;
  }
  iVar3 = iVar3 + 1;
  if (iVar3 < 3) {
    piVar2 = (int *)(param_1 + iVar3 * 4);
    do {
      if (*piVar2 != 0) {
        return 0;
      }
      iVar3 = iVar3 + 1;
      piVar2 = piVar2 + 1;
    } while (iVar3 < 3);
    return 1;
  }
  return 1;
}



/* ==== FUN_10007f70 @ 10007f70 ==== 
 * signature: undefined __cdecl FUN_10007f70(int param_1, int param_2)
 * body: 10007f70-10007fd8
 */

void __cdecl FUN_10007f70(int param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  
  bVar1 = (byte)(param_2 >> 0x1f);
  iVar3 = (int)(param_2 + (param_2 >> 0x1f & 0x1fU)) >> 5;
  iVar2 = FUN_100095d0(*(uint *)(param_1 + iVar3 * 4),
                       1 << (0x1f - ((((byte)param_2 ^ bVar1) - bVar1 & 0x1f ^ bVar1) - bVar1) &
                            0x1f),(uint *)(param_1 + iVar3 * 4));
  iVar3 = iVar3 + -1;
  if (-1 < iVar3) {
    puVar4 = (uint *)(param_1 + iVar3 * 4);
    do {
      if (iVar2 == 0) {
        return;
      }
      iVar2 = FUN_100095d0(*puVar4,1,puVar4);
      iVar3 = iVar3 + -1;
      puVar4 = puVar4 + -1;
    } while (-1 < iVar3);
  }
  return;
}



/* ==== FUN_10007fe0 @ 10007fe0 ==== 
 * signature: undefined4 __cdecl FUN_10007fe0(int param_1, int param_2)
 * body: 10007fe0-1000807c
 */

undefined4 __cdecl FUN_10007fe0(int param_1,int param_2)

{
  int iVar1;
  byte bVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 local_4;
  
  local_4 = 0;
  bVar2 = (byte)(param_2 >> 0x1f);
  bVar2 = 0x1f - ((((byte)param_2 ^ bVar2) - bVar2 & 0x1f ^ bVar2) - bVar2);
  iVar3 = (int)(param_2 + (param_2 >> 0x1f & 0x1fU)) >> 5;
  if (((*(uint *)(param_1 + iVar3 * 4) & 1 << (bVar2 & 0x1f)) != 0) &&
     (iVar1 = FUN_10007f00(param_1,param_2 + 1), iVar1 == 0)) {
    local_4 = FUN_10007f70(param_1,param_2 + -1);
  }
  *(uint *)(param_1 + iVar3 * 4) = *(uint *)(param_1 + iVar3 * 4) & -1 << (bVar2 & 0x1f);
  iVar3 = iVar3 + 1;
  if (iVar3 < 3) {
    puVar4 = (undefined4 *)(param_1 + iVar3 * 4);
    for (iVar1 = 3 - iVar3; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar4 = 0;
      puVar4 = puVar4 + 1;
    }
  }
  return local_4;
}



/* ==== FUN_10008080 @ 10008080 ==== 
 * signature: undefined __cdecl FUN_10008080(int param_1, undefined4 * param_2)
 * body: 10008080-1000809c
 */

void __cdecl FUN_10008080(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_1 - (int)param_2;
  iVar2 = 3;
  do {
    *(undefined4 *)((int)param_2 + iVar1) = *param_2;
    param_2 = param_2 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}



/* ==== FUN_100080a0 @ 100080a0 ==== 
 * signature: undefined __cdecl FUN_100080a0(undefined4 * param_1)
 * body: 100080a0-100080ae
 */

void __cdecl FUN_100080a0(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}



/* ==== FUN_100080b0 @ 100080b0 ==== 
 * signature: undefined4 __cdecl FUN_100080b0(int * param_1)
 * body: 100080b0-100080cc
 */

undefined4 __cdecl FUN_100080b0(int *param_1)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    if (*param_1 != 0) {
      return 0;
    }
    iVar1 = iVar1 + 1;
    param_1 = param_1 + 1;
  } while (iVar1 < 3);
  return 1;
}



/* ==== FUN_100080d0 @ 100080d0 ==== 
 * signature: undefined __cdecl FUN_100080d0(uint * param_1, int param_2)
 * body: 100080d0-10008180
 */

void __cdecl FUN_100080d0(uint *param_1,int param_2)

{
  int iVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  int iVar7;
  
  iVar1 = (int)(param_2 + (param_2 >> 0x1f & 0x1fU)) >> 5;
  bVar2 = (byte)(param_2 >> 0x1f);
  uVar5 = 0;
  bVar2 = (((byte)param_2 ^ bVar2) - bVar2 & 0x1f ^ bVar2) - bVar2;
  param_2 = 3;
  puVar6 = param_1;
  do {
    uVar4 = *puVar6 >> (bVar2 & 0x1f) | uVar5;
    uVar5 = (~(-1 << (bVar2 & 0x1f)) & *puVar6) << (0x20 - bVar2 & 0x1f);
    *puVar6 = uVar4;
    param_2 = param_2 + -1;
    puVar6 = puVar6 + 1;
  } while (param_2 != 0);
  iVar7 = 2;
  iVar3 = 8;
  do {
    if (iVar7 < iVar1) {
      *(undefined4 *)((int)param_1 + iVar3) = 0;
    }
    else {
      *(undefined4 *)((int)param_1 + iVar3) = *(undefined4 *)((int)param_1 + iVar3 + iVar1 * -4);
    }
    iVar7 = iVar7 + -1;
    iVar3 = iVar3 + -4;
  } while (-1 < iVar3);
  return;
}



/* ==== FUN_10008190 @ 10008190 ==== 
 * signature: undefined4 __cdecl FUN_10008190(ushort * param_1, uint * param_2, int * param_3)
 * body: 10008190-1000835e
 */

undefined4 __cdecl FUN_10008190(ushort *param_1,uint *param_2,int *param_3)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  uint local_18;
  uint local_14;
  int local_10;
  undefined4 local_c [3];
  
  uVar1 = param_1[5];
  local_14 = *(uint *)(param_1 + 1);
  local_18 = *(uint *)(param_1 + 3);
  uVar4 = uVar1 & 0x7fff;
  iVar5 = uVar4 - 0x3fff;
  local_10 = (uint)*param_1 << 0x10;
  if (iVar5 == -0x3fff) {
    iVar5 = 0;
    iVar2 = FUN_100080b0((int *)&local_18);
    if (iVar2 == 0) {
      FUN_100080a0(&local_18);
      uVar3 = 2;
      goto LAB_10008311;
    }
  }
  else {
    FUN_10008080((int)local_c,&local_18);
    iVar2 = FUN_10007fe0((int)&local_18,param_3[2]);
    if (iVar2 != 0) {
      iVar5 = uVar4 - 0x3ffe;
    }
    iVar2 = param_3[1];
    if (iVar5 < iVar2 - param_3[2]) {
      FUN_100080a0(&local_18);
      iVar5 = 0;
      uVar3 = 2;
      goto LAB_10008311;
    }
    if (iVar5 <= iVar2) {
      FUN_10008080((int)&local_18,local_c);
      FUN_100080d0(&local_18,iVar2 - iVar5);
      FUN_10007fe0((int)&local_18,param_3[2]);
      FUN_100080d0(&local_18,param_3[3] + 1);
      iVar5 = 0;
      uVar3 = 2;
      goto LAB_10008311;
    }
    if (*param_3 <= iVar5) {
      FUN_100080a0(&local_18);
      local_18 = local_18 | 0x80000000;
      FUN_100080d0(&local_18,param_3[3]);
      iVar5 = param_3[5] + *param_3;
      uVar3 = 1;
      goto LAB_10008311;
    }
    iVar5 = param_3[5] + iVar5;
    local_18 = local_18 & 0x7fffffff;
    FUN_100080d0(&local_18,param_3[3]);
  }
  uVar3 = 0;
LAB_10008311:
  local_18 = iVar5 << (0x1fU - (char)param_3[3] & 0x1f) |
             -(uint)((uVar1 & 0x8000) != 0) & 0x80000000 | local_18;
  if (param_3[4] == 0x40) {
    param_2[1] = local_18;
    *param_2 = local_14;
    return uVar3;
  }
  if (param_3[4] == 0x20) {
    *param_2 = local_18;
  }
  return uVar3;
}



/* ==== FUN_10008360 @ 10008360 ==== 
 * signature: undefined __cdecl FUN_10008360(ushort * param_1, uint * param_2)
 * body: 10008360-10008377
 */

void __cdecl FUN_10008360(ushort *param_1,uint *param_2)

{
  FUN_10008190(param_1,param_2,(int *)&DAT_10012bf8);
  return;
}



/* ==== FUN_10008380 @ 10008380 ==== 
 * signature: undefined __cdecl FUN_10008380(ushort * param_1, uint * param_2)
 * body: 10008380-10008397
 */

void __cdecl FUN_10008380(ushort *param_1,uint *param_2)

{
  FUN_10008190(param_1,param_2,(int *)&DAT_10012c10);
  return;
}



/* ==== FUN_100083a0 @ 100083a0 ==== 
 * signature: undefined __cdecl FUN_100083a0(uint * param_1, byte * param_2)
 * body: 100083a0-100083d7
 */

void __cdecl FUN_100083a0(uint *param_1,byte *param_2)

{
  ushort local_c [6];
  
  FUN_100097d0(local_c,(int *)&param_2,param_2,0,0,0,0);
  FUN_10008360(local_c,param_1);
  return;
}



/* ==== FUN_100083e0 @ 100083e0 ==== 
 * signature: undefined __cdecl FUN_100083e0(uint * param_1, byte * param_2)
 * body: 100083e0-10008417
 */

void __cdecl FUN_100083e0(uint *param_1,byte *param_2)

{
  ushort local_c [6];
  
  FUN_100097d0(local_c,(int *)&param_2,param_2,0,0,0,0);
  FUN_10008380(local_c,param_1);
  return;
}



/* ==== FUN_10008420 @ 10008420 ==== 
 * signature: undefined __cdecl FUN_10008420(char * param_1, int param_2, int param_3)
 * body: 10008420-100084b0
 */

void __cdecl FUN_10008420(char *param_1,int param_2,int param_3)

{
  char *pcVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  int iVar6;
  char *pcVar7;
  
  pcVar5 = *(char **)(param_3 + 0xc);
  pcVar7 = param_1 + 1;
  *param_1 = '0';
  pcVar1 = pcVar7;
  iVar6 = param_2;
  if (0 < param_2) {
    do {
      cVar2 = *pcVar5;
      if (cVar2 == '\0') {
        cVar2 = '0';
      }
      else {
        pcVar5 = pcVar5 + 1;
      }
      *pcVar1 = cVar2;
      pcVar1 = pcVar1 + 1;
      iVar6 = iVar6 + -1;
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  *pcVar1 = '\0';
  if ((-1 < iVar6) && ('4' < *pcVar5)) {
    cVar2 = pcVar1[-1];
    while (pcVar5 = pcVar1 + -1, cVar2 == '9') {
      *pcVar5 = '0';
      cVar2 = pcVar1[-2];
      pcVar1 = pcVar5;
    }
    *pcVar5 = *pcVar5 + '\x01';
  }
  if (*param_1 == '1') {
    *(int *)(param_3 + 4) = *(int *)(param_3 + 4) + 1;
    return;
  }
  uVar3 = 0xffffffff;
  do {
    pcVar5 = pcVar7;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar5 = pcVar7 + 1;
    cVar2 = *pcVar7;
    pcVar7 = pcVar5;
  } while (cVar2 != '\0');
  uVar3 = ~uVar3;
  pcVar7 = pcVar5 + -uVar3;
  for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(undefined4 *)param_1 = *(undefined4 *)pcVar7;
    pcVar7 = pcVar7 + 4;
    param_1 = param_1 + 4;
  }
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *param_1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
    param_1 = param_1 + 1;
  }
  return;
}



/* ==== FUN_100084c0 @ 100084c0 ==== 
 * signature: int * __cdecl FUN_100084c0(undefined4 param_1, undefined4 param_2, int * param_3, char * param_4)
 * body: 100084c0-1000854a
 */

int * __cdecl FUN_100084c0(undefined4 param_1,undefined4 param_2,int *param_3,char *param_4)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  undefined4 in_stack_ffffffbc;
  undefined2 uVar7;
  uint local_28;
  uint local_24;
  undefined2 local_20;
  short local_1c;
  char local_1a;
  char local_18 [24];
  
  uVar7 = (undefined2)((uint)in_stack_ffffffbc >> 0x10);
  FUN_10008550(&local_28,&param_1);
  iVar2 = FUN_10009f60(local_28,local_24,CONCAT22(uVar7,local_20),0x11,0,&local_1c);
  param_3[2] = iVar2;
  param_3[1] = (int)local_1c;
  *param_3 = (int)local_1a;
  uVar3 = 0xffffffff;
  pcVar5 = local_18;
  do {
    pcVar6 = pcVar5;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar6 = pcVar5 + 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar6;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3;
  pcVar5 = pcVar6 + -uVar3;
  pcVar6 = param_4;
  for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(undefined4 *)pcVar6 = *(undefined4 *)pcVar5;
    pcVar5 = pcVar5 + 4;
    pcVar6 = pcVar6 + 4;
  }
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *pcVar6 = *pcVar5;
    pcVar5 = pcVar5 + 1;
    pcVar6 = pcVar6 + 1;
  }
  param_3[3] = (int)param_4;
  return param_3;
}



/* ==== FUN_10008550 @ 10008550 ==== 
 * signature: undefined __cdecl FUN_10008550(uint * param_1, uint * param_2)
 * body: 10008550-1000860d
 */

void __cdecl FUN_10008550(uint *param_1,uint *param_2)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  ushort uVar5;
  int iVar6;
  
  uVar4 = 0x80000000;
  uVar1 = *(ushort *)((int)param_2 + 6);
  uVar2 = *param_2;
  uVar3 = (uVar1 & 0x7ff0) >> 4;
  if (uVar3 == 0) {
    uVar4 = 0;
    if (((param_2[1] & 0xfffff) == 0) && (uVar2 == 0)) {
      param_1[1] = 0;
      *param_1 = 0;
      *(undefined2 *)(param_1 + 2) = 0;
      return;
    }
    iVar6 = 0x3c01;
  }
  else if (uVar3 == 0x7ff) {
    iVar6 = 0x7fff;
  }
  else {
    iVar6 = uVar3 + 0x3c00;
  }
  uVar5 = (ushort)iVar6;
  uVar3 = uVar2 >> 0x15 | (param_2[1] & 0xfffff) << 0xb | uVar4;
  param_1[1] = uVar3;
  *param_1 = uVar2 << 0xb;
  for (; uVar4 == 0; uVar4 = uVar4 & 0x80000000) {
    uVar4 = uVar3 * 2;
    uVar3 = *param_1 >> 0x1f | uVar4;
    iVar6 = iVar6 + 0xffff;
    uVar5 = (ushort)iVar6;
    param_1[1] = uVar3;
    *param_1 = *param_1 * 2;
  }
  *(ushort *)(param_1 + 2) = uVar5 | uVar1 & 0x8000;
  return;
}



/* ==== FUN_10008610 @ 10008610 ==== 
 * signature: undefined4 * __cdecl FUN_10008610(undefined4 * param_1, undefined4 * param_2, uint param_3)
 * body: 10008610-1000866a;1000866c-10008672;10008680-100086a8;100087a8-100087cd
 */

undefined4 * __cdecl FUN_10008610(undefined4 *param_1,undefined4 *param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  if ((param_2 < param_1) && (param_1 < (undefined4 *)(param_3 + (int)param_2))) {
    puVar3 = (undefined4 *)((param_3 - 4) + (int)param_2);
    puVar4 = (undefined4 *)((param_3 - 4) + (int)param_1);
    if (((uint)puVar4 & 3) == 0) {
      uVar1 = param_3 >> 2;
      uVar2 = param_3 & 3;
      if (7 < uVar1) {
        for (; uVar1 != 0; uVar1 = uVar1 - 1) {
          *puVar4 = *puVar3;
          puVar3 = puVar3 + -1;
          puVar4 = puVar4 + -1;
        }
        switch(uVar2) {
        case 0:
          return param_1;
        case 2:
          goto switchD_100087c7_caseD_2;
        case 3:
          goto switchD_100087c7_caseD_3;
        }
        goto switchD_100087c7_caseD_1;
      }
    }
    else {
      switch(param_3) {
      case 0:
        goto switchD_100087c7_caseD_0;
      case 1:
        goto switchD_100087c7_caseD_1;
      case 2:
        goto switchD_100087c7_caseD_2;
      case 3:
        goto switchD_100087c7_caseD_3;
      default:
        uVar1 = param_3 - ((uint)puVar4 & 3);
        switch((uint)puVar4 & 3) {
        case 1:
          uVar2 = uVar1 & 3;
          *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
          puVar3 = (undefined4 *)((int)puVar3 + -1);
          uVar1 = uVar1 >> 2;
          puVar4 = (undefined4 *)((int)puVar4 - 1);
          if (7 < uVar1) {
            for (; uVar1 != 0; uVar1 = uVar1 - 1) {
              *puVar4 = *puVar3;
              puVar3 = puVar3 + -1;
              puVar4 = puVar4 + -1;
            }
            switch(uVar2) {
            case 0:
              return param_1;
            case 2:
              goto switchD_100087c7_caseD_2;
            case 3:
              goto switchD_100087c7_caseD_3;
            }
            goto switchD_100087c7_caseD_1;
          }
          break;
        case 2:
          uVar2 = uVar1 & 3;
          *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
          uVar1 = uVar1 >> 2;
          *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)puVar3 + 2);
          puVar3 = (undefined4 *)((int)puVar3 + -2);
          puVar4 = (undefined4 *)((int)puVar4 - 2);
          if (7 < uVar1) {
            for (; uVar1 != 0; uVar1 = uVar1 - 1) {
              *puVar4 = *puVar3;
              puVar3 = puVar3 + -1;
              puVar4 = puVar4 + -1;
            }
            switch(uVar2) {
            case 0:
              return param_1;
            case 2:
              goto switchD_100087c7_caseD_2;
            case 3:
              goto switchD_100087c7_caseD_3;
            }
            goto switchD_100087c7_caseD_1;
          }
          break;
        case 3:
          uVar2 = uVar1 & 3;
          *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
          *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)puVar3 + 2);
          uVar1 = uVar1 >> 2;
          *(undefined1 *)((int)puVar4 + 1) = *(undefined1 *)((int)puVar3 + 1);
          puVar3 = (undefined4 *)((int)puVar3 + -3);
          puVar4 = (undefined4 *)((int)puVar4 - 3);
          if (7 < uVar1) {
            for (; uVar1 != 0; uVar1 = uVar1 - 1) {
              *puVar4 = *puVar3;
              puVar3 = puVar3 + -1;
              puVar4 = puVar4 + -1;
            }
            switch(uVar2) {
            case 0:
              return param_1;
            case 2:
              goto switchD_100087c7_caseD_2;
            case 3:
              goto switchD_100087c7_caseD_3;
            }
            goto switchD_100087c7_caseD_1;
          }
        }
      }
    }
    switch(uVar1) {
    case 7:
      puVar4[7 - uVar1] = puVar3[7 - uVar1];
    case 6:
      puVar4[6 - uVar1] = puVar3[6 - uVar1];
    case 5:
      puVar4[5 - uVar1] = puVar3[5 - uVar1];
    case 4:
      puVar4[4 - uVar1] = puVar3[4 - uVar1];
    case 3:
      puVar4[3 - uVar1] = puVar3[3 - uVar1];
    case 2:
      puVar4[2 - uVar1] = puVar3[2 - uVar1];
    case 1:
      puVar4[1 - uVar1] = puVar3[1 - uVar1];
      puVar3 = puVar3 + -uVar1;
      puVar4 = puVar4 + -uVar1;
    }
    switch(uVar2) {
    case 1:
switchD_100087c7_caseD_1:
      *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
      return param_1;
    case 2:
switchD_100087c7_caseD_2:
      *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
      *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)puVar3 + 2);
      return param_1;
    case 3:
switchD_100087c7_caseD_3:
      *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
      *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)puVar3 + 2);
      *(undefined1 *)((int)puVar4 + 1) = *(undefined1 *)((int)puVar3 + 1);
      return param_1;
    }
switchD_100087c7_caseD_0:
    return param_1;
  }
  puVar3 = param_1;
  if (((uint)param_1 & 3) == 0) {
    uVar1 = param_3 >> 2;
    uVar2 = param_3 & 3;
    if (7 < uVar1) {
      for (; uVar1 != 0; uVar1 = uVar1 - 1) {
        *puVar3 = *param_2;
        param_2 = param_2 + 1;
        puVar3 = puVar3 + 1;
      }
      switch(uVar2) {
      case 0:
        return param_1;
      case 2:
        goto switchD_10008645_caseD_2;
      case 3:
        goto switchD_10008645_caseD_3;
      }
      goto switchD_10008645_caseD_1;
    }
  }
  else {
    switch(param_3) {
    case 0:
      goto switchD_10008645_caseD_0;
    case 1:
      goto switchD_10008645_caseD_1;
    case 2:
      goto switchD_10008645_caseD_2;
    case 3:
      goto switchD_10008645_caseD_3;
    default:
      uVar1 = (param_3 - 4) + ((uint)param_1 & 3);
      switch((uint)param_1 & 3) {
      case 1:
        uVar2 = uVar1 & 3;
        *(undefined1 *)param_1 = *(undefined1 *)param_2;
        *(undefined1 *)((int)param_1 + 1) = *(undefined1 *)((int)param_2 + 1);
        uVar1 = uVar1 >> 2;
        *(undefined1 *)((int)param_1 + 2) = *(undefined1 *)((int)param_2 + 2);
        param_2 = (undefined4 *)((int)param_2 + 3);
        puVar3 = (undefined4 *)((int)param_1 + 3);
        if (7 < uVar1) {
          for (; uVar1 != 0; uVar1 = uVar1 - 1) {
            *puVar3 = *param_2;
            param_2 = param_2 + 1;
            puVar3 = puVar3 + 1;
          }
          switch(uVar2) {
          case 0:
            return param_1;
          case 2:
            goto switchD_10008645_caseD_2;
          case 3:
            goto switchD_10008645_caseD_3;
          }
          goto switchD_10008645_caseD_1;
        }
        break;
      case 2:
        uVar2 = uVar1 & 3;
        *(undefined1 *)param_1 = *(undefined1 *)param_2;
        uVar1 = uVar1 >> 2;
        *(undefined1 *)((int)param_1 + 1) = *(undefined1 *)((int)param_2 + 1);
        param_2 = (undefined4 *)((int)param_2 + 2);
        puVar3 = (undefined4 *)((int)param_1 + 2);
        if (7 < uVar1) {
          for (; uVar1 != 0; uVar1 = uVar1 - 1) {
            *puVar3 = *param_2;
            param_2 = param_2 + 1;
            puVar3 = puVar3 + 1;
          }
          switch(uVar2) {
          case 0:
            return param_1;
          case 2:
            goto switchD_10008645_caseD_2;
          case 3:
            goto switchD_10008645_caseD_3;
          }
          goto switchD_10008645_caseD_1;
        }
        break;
      case 3:
        uVar2 = uVar1 & 3;
        *(undefined1 *)param_1 = *(undefined1 *)param_2;
        param_2 = (undefined4 *)((int)param_2 + 1);
        uVar1 = uVar1 >> 2;
        puVar3 = (undefined4 *)((int)param_1 + 1);
        if (7 < uVar1) {
          for (; uVar1 != 0; uVar1 = uVar1 - 1) {
            *puVar3 = *param_2;
            param_2 = param_2 + 1;
            puVar3 = puVar3 + 1;
          }
          switch(uVar2) {
          case 0:
            return param_1;
          case 2:
            goto switchD_10008645_caseD_2;
          case 3:
            goto switchD_10008645_caseD_3;
          }
          goto switchD_10008645_caseD_1;
        }
      }
    }
  }
  switch(uVar1) {
  case 7:
    puVar3[uVar1 - 7] = param_2[uVar1 - 7];
  case 6:
    puVar3[uVar1 - 6] = param_2[uVar1 - 6];
  case 5:
    puVar3[uVar1 - 5] = param_2[uVar1 - 5];
  case 4:
    puVar3[uVar1 - 4] = param_2[uVar1 - 4];
  case 3:
    puVar3[uVar1 - 3] = param_2[uVar1 - 3];
  case 2:
    puVar3[uVar1 - 2] = param_2[uVar1 - 2];
  case 1:
    puVar3[uVar1 - 1] = param_2[uVar1 - 1];
    param_2 = param_2 + uVar1;
    puVar3 = puVar3 + uVar1;
  }
  switch(uVar2) {
  case 1:
switchD_10008645_caseD_1:
    *(undefined1 *)puVar3 = *(undefined1 *)param_2;
    return param_1;
  case 2:
switchD_10008645_caseD_2:
    *(undefined1 *)puVar3 = *(undefined1 *)param_2;
    *(undefined1 *)((int)puVar3 + 1) = *(undefined1 *)((int)param_2 + 1);
    return param_1;
  case 3:
switchD_10008645_caseD_3:
    *(undefined1 *)puVar3 = *(undefined1 *)param_2;
    *(undefined1 *)((int)puVar3 + 1) = *(undefined1 *)((int)param_2 + 1);
    *(undefined1 *)((int)puVar3 + 2) = *(undefined1 *)((int)param_2 + 2);
    return param_1;
  }
switchD_10008645_caseD_0:
  return param_1;
}



/* ==== FUN_100086a9 @ 100086a9 ==== 
 * signature: undefined __fastcall FUN_100086a9(uint param_1, uint param_2)
 * body: 100086a9-100086ce
 */

void __fastcall FUN_100086a9(uint param_1,uint param_2)

{
  uint uVar1;
  undefined1 *unaff_ESI;
  undefined4 *puVar2;
  undefined1 *unaff_EDI;
  undefined4 *puVar3;
  
  *unaff_EDI = *unaff_ESI;
  uVar1 = param_1 >> 2;
  unaff_EDI[1] = unaff_ESI[1];
  puVar2 = (undefined4 *)(unaff_ESI + 2);
  puVar3 = (undefined4 *)(unaff_EDI + 2);
  switch(uVar1) {
  case 7:
    *(undefined4 *)(unaff_EDI + uVar1 * 4 + -0x1a) = *(undefined4 *)(unaff_ESI + uVar1 * 4 + -0x1a);
  case 6:
    *(undefined4 *)(unaff_EDI + uVar1 * 4 + -0x16) = *(undefined4 *)(unaff_ESI + uVar1 * 4 + -0x16);
  case 5:
    *(undefined4 *)(unaff_EDI + uVar1 * 4 + -0x12) = *(undefined4 *)(unaff_ESI + uVar1 * 4 + -0x12);
  case 4:
    *(undefined4 *)(unaff_EDI + uVar1 * 4 + -0xe) = *(undefined4 *)(unaff_ESI + uVar1 * 4 + -0xe);
  case 3:
    *(undefined4 *)(unaff_EDI + uVar1 * 4 + -10) = *(undefined4 *)(unaff_ESI + uVar1 * 4 + -10);
  case 2:
    *(undefined4 *)(unaff_EDI + uVar1 * 4 + -6) = *(undefined4 *)(unaff_ESI + uVar1 * 4 + -6);
  case 1:
    *(undefined4 *)(unaff_EDI + uVar1 * 4 + -2) = *(undefined4 *)(unaff_ESI + uVar1 * 4 + -2);
  case 0:
                    /* WARNING: Could not recover jumptable at 0x1000874f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&switchD_10008645::switchdataD_10008758)[param_2 & param_1])();
    return;
  default:
    for (; uVar1 != 0; uVar1 = uVar1 - 1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
                    /* WARNING: Could not recover jumptable at 0x100086c8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&switchD_10008645::switchdataD_10008758)[param_2 & param_1])();
    return;
  }
}



/* ==== switchD_1000865d::caseD_3 @ 100086d0 ==== 
 * signature: undefined caseD_3(void)
 * body: 100086d0-100086e8;1000870c-10008755;10008770-1000877a;1000877c-1000878c
 */

void __fastcall switchD_1000865d::caseD_3(uint param_1,uint param_2)

{
  uint uVar1;
  undefined1 *unaff_ESI;
  undefined4 *puVar2;
  undefined1 *unaff_EDI;
  undefined4 *puVar3;
  
  *unaff_EDI = *unaff_ESI;
  uVar1 = param_1 >> 2;
  puVar2 = (undefined4 *)(unaff_ESI + 1);
  puVar3 = (undefined4 *)(unaff_EDI + 1);
  switch(uVar1) {
  case 7:
    *(undefined4 *)(unaff_EDI + uVar1 * 4 + -0x1b) = *(undefined4 *)(unaff_ESI + uVar1 * 4 + -0x1b);
  case 6:
    *(undefined4 *)(unaff_EDI + uVar1 * 4 + -0x17) = *(undefined4 *)(unaff_ESI + uVar1 * 4 + -0x17);
  case 5:
    *(undefined4 *)(unaff_EDI + uVar1 * 4 + -0x13) = *(undefined4 *)(unaff_ESI + uVar1 * 4 + -0x13);
  case 4:
    *(undefined4 *)(unaff_EDI + uVar1 * 4 + -0xf) = *(undefined4 *)(unaff_ESI + uVar1 * 4 + -0xf);
  case 3:
    *(undefined4 *)(unaff_EDI + uVar1 * 4 + -0xb) = *(undefined4 *)(unaff_ESI + uVar1 * 4 + -0xb);
  case 2:
    *(undefined4 *)(unaff_EDI + uVar1 * 4 + -7) = *(undefined4 *)(unaff_ESI + uVar1 * 4 + -7);
  case 1:
    *(undefined4 *)(unaff_EDI + uVar1 * 4 + -3) = *(undefined4 *)(unaff_ESI + uVar1 * 4 + -3);
  case 0:
                    /* WARNING: Could not recover jumptable at 0x1000874f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&switchD_10008645::switchdataD_10008758)[param_2 & param_1])();
    return;
  default:
    for (; uVar1 != 0; uVar1 = uVar1 - 1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
                    /* WARNING: Could not recover jumptable at 0x100086e2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&switchD_10008645::switchdataD_10008758)[param_2 & param_1])();
    return;
  }
}



/* ==== FUN_100086e9 @ 100086e9 ==== 
 * signature: undefined __fastcall FUN_100086e9(int param_1, int param_2)
 * body: 100086e9-100086eb
 */

void __fastcall FUN_100086e9(int param_1,int param_2)

{
  byte bVar1;
  char *pcVar2;
  char cVar3;
  undefined4 *in_EAX;
  char *pcVar4;
  undefined3 uVar6;
  byte *pbVar5;
  byte bVar7;
  char unaff_BH;
  int unaff_ESI;
  int unaff_EDI;
  char in_CF;
  
  LOCK();
  pcVar2 = (char *)*in_EAX;
  *in_EAX = in_EAX;
  UNLOCK();
  pcVar4 = (char *)(unaff_EDI + -1 + (int)pcVar2 * 4);
  *pcVar4 = *pcVar4 + unaff_BH + in_CF;
  bVar7 = (byte)param_2;
  *pcVar2 = *pcVar2 + bVar7;
  pcVar4 = (char *)((uint)pcVar2 ^ 0x87);
  *pcVar4 = *pcVar4 + bVar7;
  uVar6 = (undefined3)((uint)pcVar2 >> 8);
  cVar3 = (char)pcVar4 + 'y';
  pcVar4 = (char *)CONCAT31(uVar6,cVar3);
  *pcVar4 = *pcVar4 + bVar7;
  pbVar5 = (byte *)(CONCAT31(uVar6,cVar3) & 0xffffff87);
  bVar1 = *pbVar5;
  *pbVar5 = *pbVar5 + bVar7;
  uVar6 = (undefined3)((uint)pbVar5 >> 8);
  cVar3 = ((char)pbVar5 + 'y') - CARRY1(bVar1,bVar7);
  pbVar5 = (byte *)CONCAT31(uVar6,cVar3);
  bVar1 = *pbVar5;
  *pbVar5 = *pbVar5 + bVar7;
  cVar3 = cVar3 + -0x79 + CARRY1(bVar1,bVar7);
  pcVar4 = (char *)CONCAT31(uVar6,cVar3);
  *pcVar4 = *pcVar4 + bVar7;
  pcVar4 = (char *)(CONCAT31(uVar6,cVar3) | 0x87);
  *pcVar4 = *pcVar4 + bVar7;
  *(undefined4 *)(unaff_EDI + -0x1d + param_1 * 4) =
       *(undefined4 *)(unaff_ESI + -0x1c + param_1 * 4);
  *(undefined4 *)(unaff_EDI + -0x19 + param_1 * 4) =
       *(undefined4 *)(unaff_ESI + -0x18 + param_1 * 4);
  *(undefined4 *)(unaff_EDI + -0x15 + param_1 * 4) =
       *(undefined4 *)(unaff_ESI + -0x14 + param_1 * 4);
  *(undefined4 *)(unaff_EDI + -0x11 + param_1 * 4) =
       *(undefined4 *)(unaff_ESI + -0x10 + param_1 * 4);
  *(undefined4 *)(unaff_EDI + -0xd + param_1 * 4) = *(undefined4 *)(unaff_ESI + -0xc + param_1 * 4);
  *(undefined4 *)(unaff_EDI + -9 + param_1 * 4) = *(undefined4 *)(unaff_ESI + -8 + param_1 * 4);
  *(undefined4 *)(unaff_EDI + -5 + param_1 * 4) = *(undefined4 *)(unaff_ESI + -4 + param_1 * 4);
                    /* WARNING: Could not recover jumptable at 0x1000874f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&switchD_10008645::switchdataD_10008758)[param_2])();
  return;
}



/* ==== FUN_10008756 @ 10008756 ==== 
 * signature: undefined __fastcall FUN_10008756(undefined4 param_1, char param_2)
 * body: 10008756-10008757
 */

void __fastcall FUN_10008756(undefined4 param_1,char param_2)

{
  char *pcVar1;
  byte *pbVar2;
  byte bVar3;
  int iVar5;
  int *in_EAX;
  byte unaff_BL;
  byte unaff_BH;
  int unaff_ESI;
  int unaff_EDI;
  byte in_CF;
  byte bVar4;
  
  LOCK();
  iVar5 = *in_EAX;
  *in_EAX = (int)in_EAX;
  UNLOCK();
  pbVar2 = (byte *)(unaff_EDI + iVar5 * 4);
  bVar3 = *pbVar2;
  bVar4 = *pbVar2;
  *pbVar2 = bVar4 + unaff_BH + in_CF;
  pcVar1 = (char *)(iVar5 + -0x74efff79);
  *pcVar1 = *pcVar1 + param_2 + (CARRY1(bVar3,unaff_BH) || CARRY1(bVar4 + unaff_BH,in_CF));
  *(byte *)(unaff_ESI + 0x5f) = *(byte *)(unaff_ESI + 0x5f) | unaff_BL;
  return;
}



/* ==== switchD_10008645::caseD_0 @ 10008768 ==== 
 * signature: undefined4 __stdcall caseD_0(void)
 * body: 10008768-1000876e
 */

undefined4 switchD_10008645::caseD_0(void)

{
  int unaff_EBP;
  
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== FUN_1000878d @ 1000878d ==== 
 * signature: undefined4 __stdcall FUN_1000878d(void)
 * body: 1000878d-100087a6
 */

undefined4 FUN_1000878d(void)

{
  int unaff_EBP;
  undefined1 *unaff_ESI;
  undefined1 *unaff_EDI;
  
  *unaff_EDI = *unaff_ESI;
  unaff_EDI[1] = unaff_ESI[1];
  unaff_EDI[2] = unaff_ESI[2];
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== FUN_100087ce @ 100087ce ==== 
 * signature: undefined __fastcall FUN_100087ce(int param_1)
 * body: 100087ce-100087d8
 */

void __fastcall FUN_100087ce(int param_1)

{
                    /* WARNING: Could not recover jumptable at 0x100087d2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&PTR_caseD_0_100088a0)[-param_1])();
  return;
}



/* ==== FUN_100087d9 @ 100087d9 ==== 
 * signature: undefined4 __fastcall FUN_100087d9(int param_1)
 * body: 100087d9-100087fa;10008808-10008824
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING (jumptable): Stack frame is not setup normally: Input value of stackpointer is not used
    */

undefined4 __fastcall FUN_100087d9(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  int unaff_EBP;
  undefined4 *unaff_ESI;
  undefined4 *unaff_EDI;
  
  switch(param_1) {
  case 0:
    goto switchD_100087c7_caseD_0;
  case 1:
switchD_100087c7_caseD_1:
    *(undefined1 *)((int)unaff_EDI + 3) = *(undefined1 *)((int)unaff_ESI + 3);
    return *(undefined4 *)(unaff_EBP + 8);
  case 2:
switchD_100087c7_caseD_2:
    *(undefined1 *)((int)unaff_EDI + 3) = *(undefined1 *)((int)unaff_ESI + 3);
    *(undefined1 *)((int)unaff_EDI + 2) = *(undefined1 *)((int)unaff_ESI + 2);
    return *(undefined4 *)(unaff_EBP + 8);
  case 3:
switchD_100087c7_caseD_3:
    *(undefined1 *)((int)unaff_EDI + 3) = *(undefined1 *)((int)unaff_ESI + 3);
    *(undefined1 *)((int)unaff_EDI + 2) = *(undefined1 *)((int)unaff_ESI + 2);
    *(undefined1 *)((int)unaff_EDI + 1) = *(undefined1 *)((int)unaff_ESI + 1);
    return *(undefined4 *)(unaff_EBP + 8);
  default:
    uVar2 = param_1 - ((uint)unaff_EDI & 3);
    switch((uint)unaff_EDI & 3) {
    case 0:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 1:
      *(undefined1 *)((int)unaff_EDI + 3) = *(undefined1 *)((int)unaff_ESI + 3);
      unaff_ESI = (undefined4 *)((int)unaff_ESI + -1);
      uVar3 = uVar2 >> 2;
      unaff_EDI = (undefined4 *)((int)unaff_EDI + -1);
      if (uVar3 < 8) {
LAB_100087d0:
                    /* WARNING: Could not recover jumptable at 0x100087d2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar1 = (*(code *)(&PTR_caseD_0_100088a0)[-(uVar2 >> 2)])();
        return uVar1;
      }
      for (; uVar3 != 0; uVar3 = uVar3 - 1) {
        *unaff_EDI = *unaff_ESI;
        unaff_ESI = unaff_ESI + -1;
        unaff_EDI = unaff_EDI + -1;
      }
      switch(uVar2 & 3) {
      case 1:
        goto switchD_100087c7_caseD_1;
      case 2:
        goto switchD_100087c7_caseD_2;
      case 3:
        goto switchD_100087c7_caseD_3;
      }
      break;
    case 2:
      *(undefined1 *)((int)unaff_EDI + 3) = *(undefined1 *)((int)unaff_ESI + 3);
      uVar3 = uVar2 >> 2;
      *(undefined1 *)((int)unaff_EDI + 2) = *(undefined1 *)((int)unaff_ESI + 2);
      unaff_ESI = (undefined4 *)((int)unaff_ESI + -2);
      unaff_EDI = (undefined4 *)((int)unaff_EDI + -2);
      if (uVar3 < 8) goto LAB_100087d0;
      for (; uVar3 != 0; uVar3 = uVar3 - 1) {
        *unaff_EDI = *unaff_ESI;
        unaff_ESI = unaff_ESI + -1;
        unaff_EDI = unaff_EDI + -1;
      }
      switch(uVar2 & 3) {
      case 1:
        goto switchD_100087c7_caseD_1;
      case 2:
        goto switchD_100087c7_caseD_2;
      case 3:
        goto switchD_100087c7_caseD_3;
      }
      break;
    case 3:
      *(undefined1 *)((int)unaff_EDI + 3) = *(undefined1 *)((int)unaff_ESI + 3);
      *(undefined1 *)((int)unaff_EDI + 2) = *(undefined1 *)((int)unaff_ESI + 2);
      uVar3 = uVar2 >> 2;
      *(undefined1 *)((int)unaff_EDI + 1) = *(undefined1 *)((int)unaff_ESI + 1);
      unaff_ESI = (undefined4 *)((int)unaff_ESI + -3);
      unaff_EDI = (undefined4 *)((int)unaff_EDI + -3);
      if (uVar3 < 8) goto LAB_100087d0;
      for (; uVar3 != 0; uVar3 = uVar3 - 1) {
        *unaff_EDI = *unaff_ESI;
        unaff_ESI = unaff_ESI + -1;
        unaff_EDI = unaff_EDI + -1;
      }
      switch(uVar2 & 3) {
      case 1:
        goto switchD_100087c7_caseD_1;
      case 2:
        goto switchD_100087c7_caseD_2;
      case 3:
        goto switchD_100087c7_caseD_3;
      }
    }
switchD_100087c7_caseD_0:
    return *(undefined4 *)(unaff_EBP + 8);
  }
}



/* ==== FUN_10008825 @ 10008825 ==== 
 * signature: undefined __fastcall FUN_10008825(uint param_1, uint param_2)
 * body: 10008825-1000884e
 */

void __fastcall FUN_10008825(uint param_1,uint param_2)

{
  uint uVar1;
  int unaff_ESI;
  undefined4 *puVar2;
  int unaff_EDI;
  undefined4 *puVar3;
  
  *(undefined1 *)(unaff_EDI + 3) = *(undefined1 *)(unaff_ESI + 3);
  uVar1 = param_1 >> 2;
  *(undefined1 *)(unaff_EDI + 2) = *(undefined1 *)(unaff_ESI + 2);
  puVar2 = (undefined4 *)(unaff_ESI + -2);
  puVar3 = (undefined4 *)(unaff_EDI + -2);
  switch(uVar1) {
  case 7:
    *(undefined4 *)(unaff_EDI + 0x1a + uVar1 * -4) = *(undefined4 *)(unaff_ESI + 0x1a + uVar1 * -4);
  case 6:
    *(undefined4 *)(unaff_EDI + 0x16 + uVar1 * -4) = *(undefined4 *)(unaff_ESI + 0x16 + uVar1 * -4);
  case 5:
    *(undefined4 *)(unaff_EDI + 0x12 + uVar1 * -4) = *(undefined4 *)(unaff_ESI + 0x12 + uVar1 * -4);
  case 4:
    *(undefined4 *)(unaff_EDI + 0xe + uVar1 * -4) = *(undefined4 *)(unaff_ESI + 0xe + uVar1 * -4);
  case 3:
    *(undefined4 *)(unaff_EDI + 10 + uVar1 * -4) = *(undefined4 *)(unaff_ESI + 10 + uVar1 * -4);
  case 2:
    *(undefined4 *)(unaff_EDI + 6 + uVar1 * -4) = *(undefined4 *)(unaff_ESI + 6 + uVar1 * -4);
  case 1:
    *(undefined4 *)(unaff_EDI + 2 + uVar1 * -4) = *(undefined4 *)(unaff_ESI + 2 + uVar1 * -4);
  case 0:
                    /* WARNING: Could not recover jumptable at 0x100088e7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&switchD_100087c7::switchdataD_100088f0)[param_2 & param_1])();
    return;
  default:
    for (; uVar1 != 0; uVar1 = uVar1 - 1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + -1;
      puVar3 = puVar3 + -1;
    }
                    /* WARNING: Could not recover jumptable at 0x10008848. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&switchD_100087c7::switchdataD_100088f0)[param_2 & param_1])();
    return;
  }
}



/* ==== switchD_100087ed::caseD_3 @ 10008850 ==== 
 * signature: undefined caseD_3(void)
 * body: 10008850-10008880;100088a4-100088ed;10008908-10008914;1000892c-10008944
 */

void __fastcall switchD_100087ed::caseD_3(uint param_1,uint param_2)

{
  uint uVar1;
  int unaff_ESI;
  undefined4 *puVar2;
  int unaff_EDI;
  undefined4 *puVar3;
  
  *(undefined1 *)(unaff_EDI + 3) = *(undefined1 *)(unaff_ESI + 3);
  *(undefined1 *)(unaff_EDI + 2) = *(undefined1 *)(unaff_ESI + 2);
  uVar1 = param_1 >> 2;
  *(undefined1 *)(unaff_EDI + 1) = *(undefined1 *)(unaff_ESI + 1);
  puVar2 = (undefined4 *)(unaff_ESI + -3);
  puVar3 = (undefined4 *)(unaff_EDI + -3);
  switch(uVar1) {
  case 7:
    *(undefined4 *)(unaff_EDI + 0x19 + uVar1 * -4) = *(undefined4 *)(unaff_ESI + 0x19 + uVar1 * -4);
  case 6:
    *(undefined4 *)(unaff_EDI + 0x15 + uVar1 * -4) = *(undefined4 *)(unaff_ESI + 0x15 + uVar1 * -4);
  case 5:
    *(undefined4 *)(unaff_EDI + 0x11 + uVar1 * -4) = *(undefined4 *)(unaff_ESI + 0x11 + uVar1 * -4);
  case 4:
    *(undefined4 *)(unaff_EDI + 0xd + uVar1 * -4) = *(undefined4 *)(unaff_ESI + 0xd + uVar1 * -4);
  case 3:
    *(undefined4 *)(unaff_EDI + 9 + uVar1 * -4) = *(undefined4 *)(unaff_ESI + 9 + uVar1 * -4);
  case 2:
    *(undefined4 *)(unaff_EDI + 5 + uVar1 * -4) = *(undefined4 *)(unaff_ESI + 5 + uVar1 * -4);
  case 1:
    *(undefined4 *)(unaff_EDI + 1 + uVar1 * -4) = *(undefined4 *)(unaff_ESI + 1 + uVar1 * -4);
  case 0:
                    /* WARNING: Could not recover jumptable at 0x100088e7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&switchD_100087c7::switchdataD_100088f0)[param_2 & param_1])();
    return;
  default:
    for (; uVar1 != 0; uVar1 = uVar1 - 1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + -1;
      puVar3 = puVar3 + -1;
    }
                    /* WARNING: Could not recover jumptable at 0x1000887a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&switchD_100087c7::switchdataD_100088f0)[param_2 & param_1])();
    return;
  }
}



/* ==== FUN_10008881 @ 10008881 ==== 
 * signature: undefined __fastcall FUN_10008881(int param_1, byte param_2)
 * body: 10008881-10008883
 */

/* WARNING: Control flow encountered bad instruction data */

void __fastcall FUN_10008881(int param_1,byte param_2)

{
  char *pcVar1;
  byte bVar2;
  byte bVar3;
  byte bVar5;
  byte *in_EAX;
  undefined2 uVar7;
  byte *pbVar4;
  byte bVar8;
  undefined4 unaff_EBX;
  undefined1 *unaff_ESI;
  undefined1 *unaff_EDI;
  char in_CF;
  bool bVar9;
  bool bVar10;
  byte bVar6;
  
  *unaff_EDI = *unaff_ESI;
  bVar3 = (byte)in_EAX;
  *in_EAX = bVar3;
  in_EAX[param_1 * 4 + -0x774bf000] =
       in_EAX[param_1 * 4 + -0x774bf000] + (char)((uint)param_1 >> 8) + in_CF;
  bVar2 = *in_EAX;
  *in_EAX = *in_EAX + param_2;
  *in_EAX = bVar3;
  bVar6 = (byte)((uint)in_EAX >> 8);
  bVar8 = (byte)param_1;
  bVar5 = bVar6 + bVar8;
  bVar9 = CARRY1(bVar6,bVar8) || CARRY1(bVar5,CARRY1(bVar2,param_2));
  uVar7 = (undefined2)((uint)in_EAX >> 0x10);
  bVar5 = bVar5 + CARRY1(bVar2,param_2);
  *(byte *)CONCAT22(uVar7,CONCAT11(bVar5,bVar3)) = bVar3;
  bVar10 = CARRY1(bVar5,param_2) || CARRY1(bVar5 + param_2,bVar9);
  bVar5 = bVar5 + param_2 + bVar9;
  pbVar4 = (byte *)CONCAT22(uVar7,CONCAT11(bVar5,bVar3));
  *pbVar4 = bVar3;
  bVar6 = (byte)((uint)unaff_EBX >> 8);
  bVar2 = bVar6 + bVar5;
  *pbVar4 = bVar3;
  pcVar1 = (char *)(CONCAT22((short)((uint)unaff_EBX >> 0x10),
                             CONCAT11(bVar2 + bVar10,(char)unaff_EBX)) + -0x76e371bc);
  *pcVar1 = *pcVar1 + bVar8 + (CARRY1(bVar6,bVar5) || CARRY1(bVar2,bVar10));
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== FUN_100088ee @ 100088ee ==== 
 * signature: undefined4 __fastcall FUN_100088ee(int param_1, byte param_2)
 * body: 100088ee-100088ef
 */

undefined4 __fastcall FUN_100088ee(int param_1,byte param_2)

{
  byte bVar1;
  byte *in_EAX;
  int unaff_EBP;
  
  *(char *)(param_1 + -0x76f7f000) = *(char *)(param_1 + -0x76f7f000) + (char)param_1;
  bVar1 = *in_EAX;
  *in_EAX = *in_EAX + param_2;
  *(char *)(param_1 + -0x76d3f000) =
       (*(char *)(param_1 + -0x76d3f000) - (char)param_1) - CARRY1(bVar1,param_2);
  *in_EAX = *in_EAX + param_2;
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== switchD_100087c7::caseD_0 @ 10008900 ==== 
 * signature: undefined4 __stdcall caseD_0(void)
 * body: 10008900-10008906
 */

undefined4 switchD_100087c7::caseD_0(void)

{
  int unaff_EBP;
  
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== FUN_10008915 @ 10008915 ==== 
 * signature: undefined4 __stdcall FUN_10008915(void)
 * body: 10008915-1000892a
 */

undefined4 FUN_10008915(void)

{
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  
  *(undefined1 *)(unaff_EDI + 3) = *(undefined1 *)(unaff_ESI + 3);
  *(undefined1 *)(unaff_EDI + 2) = *(undefined1 *)(unaff_ESI + 2);
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== FUN_10008950 @ 10008950 ==== 
 * signature: undefined __stdcall FUN_10008950(void)
 * body: 10008950-1000895a
 */

void FUN_10008950(void)

{
  __amsg_exit(2);
  return;
}



/* ==== FUN_10008960 @ 10008960 ==== 
 * signature: int __stdcall FUN_10008960(int * param_1)
 * body: 10008960-100089b2
 */

int FUN_10008960(int *param_1)

{
  int *piVar1;
  bool bVar2;
  undefined3 extraout_var;
  int iVar3;
  
  piVar1 = (int *)*param_1;
  if (((*piVar1 == -0x1f928c9d) && (piVar1[4] == 3)) && (piVar1[5] == 0x19930520)) {
    FUN_10006240();
    return 1;
  }
  if (DAT_10014204 != (FARPROC)0x0) {
    bVar2 = FUN_10008a30(DAT_10014204);
    if (CONCAT31(extraout_var,bVar2) != 0) {
      iVar3 = (*DAT_10014204)(param_1);
      return iVar3;
    }
  }
  return 0;
}



/* ==== FUN_100089c0 @ 100089c0 ==== 
 * signature: undefined __stdcall FUN_100089c0(void)
 * body: 100089c0-100089d0
 */

void FUN_100089c0(void)

{
  DAT_10014204 = SetUnhandledExceptionFilter(FUN_10008960);
  return;
}



/* ==== FUN_100089e0 @ 100089e0 ==== 
 * signature: undefined __stdcall FUN_100089e0(void)
 * body: 100089e0-100089ec
 */

void FUN_100089e0(void)

{
  SetUnhandledExceptionFilter(DAT_10014204);
  return;
}



/* ==== FUN_100089ed @ 100089ed ==== 
 * signature: undefined FUN_100089ed(void)
 * body: 100089ed-100089ef
 */

bool FUN_100089ed(void *param_1,UINT_PTR param_2)

{
  BOOL BVar1;
  
  BVar1 = IsBadReadPtr(param_1,param_2);
  return BVar1 == 0;
}



/* ==== FUN_100089f0 @ 100089f0 ==== 
 * signature: bool __cdecl FUN_100089f0(void * param_1, UINT_PTR param_2)
 * body: 100089f0-10008a0f
 */

bool __cdecl FUN_100089f0(void *param_1,UINT_PTR param_2)

{
  BOOL BVar1;
  
  BVar1 = IsBadReadPtr(param_1,param_2);
  return BVar1 == 0;
}



/* ==== FUN_10008a10 @ 10008a10 ==== 
 * signature: bool __cdecl FUN_10008a10(LPVOID param_1, UINT_PTR param_2)
 * body: 10008a10-10008a2f
 */

bool __cdecl FUN_10008a10(LPVOID param_1,UINT_PTR param_2)

{
  BOOL BVar1;
  
  BVar1 = IsBadWritePtr(param_1,param_2);
  return BVar1 == 0;
}



/* ==== FUN_10008a30 @ 10008a30 ==== 
 * signature: bool __cdecl FUN_10008a30(FARPROC param_1)
 * body: 10008a30-10008a4a
 */

bool __cdecl FUN_10008a30(FARPROC param_1)

{
  BOOL BVar1;
  
  BVar1 = IsBadCodePtr(param_1);
  return BVar1 == 0;
}



/* ==== FUN_10008a58 @ 10008a58 ==== 
 * signature: undefined4 __cdecl FUN_10008a58(int param_1, PVOID param_2, undefined4 param_3)
 * body: 10008a58-10008b14
 */

undefined4 __cdecl FUN_10008a58(int param_1,PVOID param_2,undefined4 param_3)

{
  int iVar1;
  int extraout_ECX;
  undefined1 *puVar2;
  int iVar3;
  undefined1 *puVar4;
  int local_c;
  undefined4 local_8;
  
  puVar4 = &stack0xfffffffc;
  puVar2 = &stack0xfffffffc;
  if ((*(uint *)(param_1 + 4) & 6) == 0) {
    local_c = param_1;
    local_8 = param_3;
    *(int **)((int)param_2 + -4) = &local_c;
    iVar1 = *(int *)((int)param_2 + 8);
    for (iVar3 = *(int *)((int)param_2 + 0xc); iVar3 != -1; iVar3 = *(int *)(iVar1 + iVar3 * 0xc)) {
      if (*(int *)(iVar1 + 4 + iVar3 * 0xc) != 0) {
        iVar1 = (**(code **)(iVar1 + 4 + iVar3 * 0xc))(puVar2,iVar3,puVar4);
        param_2 = *(PVOID *)(puVar2 + 0xc);
        if (iVar1 != 0) {
          if (iVar1 < 0) {
            return 0;
          }
          iVar1 = *(int *)((int)param_2 + 8);
          __global_unwind2(param_2);
          puVar2 = (undefined1 *)((int)param_2 + 0x10);
          __local_unwind2((int)param_2,iVar3);
          FUN_10004be6();
          *(undefined4 *)((int)param_2 + 0xc) = *(undefined4 *)(iVar1 + extraout_ECX * 4);
          (**(code **)(iVar1 + 8 + extraout_ECX * 4))();
        }
      }
      iVar1 = *(int *)((int)param_2 + 8);
    }
  }
  else {
    __local_unwind2((int)param_2,-1);
  }
  return 1;
}



/* ==== FUN_10008b15 @ 10008b15 ==== 
 * signature: undefined __stdcall FUN_10008b15(int param_1)
 * body: 10008b15-10008b2f
 */

void FUN_10008b15(int param_1)

{
  __local_unwind2(*(int *)(param_1 + 0x18),*(int *)(param_1 + 0x1c));
  return;
}



/* ==== FUN_10008b30 @ 10008b30 ==== 
 * signature: int * __cdecl FUN_10008b30(int param_1, int param_2)
 * body: 10008b30-10008bda
 */

int * __cdecl FUN_10008b30(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint dwBytes;
  int *piVar3;
  int *piVar4;
  
  dwBytes = param_2 * param_1;
  if (dwBytes < 0xffffffe1) {
    if (dwBytes == 0) {
      dwBytes = 0x10;
    }
    else {
      dwBytes = dwBytes + 0xf & 0xfffffff0;
    }
  }
  do {
    piVar3 = (int *)0x0;
    if (dwBytes < 0xffffffe1) {
      if (DAT_100129d4 < dwBytes) {
LAB_10008ba4:
        if (piVar3 != (int *)0x0) {
          return piVar3;
        }
      }
      else {
        FUN_10006410(9);
        piVar3 = FUN_10007780(dwBytes >> 4);
        FUN_10006490(9);
        if (piVar3 != (int *)0x0) {
          piVar4 = piVar3;
          for (uVar2 = dwBytes >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
            *piVar4 = 0;
            piVar4 = piVar4 + 1;
          }
          for (uVar2 = dwBytes & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
            *(undefined1 *)piVar4 = 0;
            piVar4 = (int *)((int)piVar4 + 1);
          }
          goto LAB_10008ba4;
        }
      }
      piVar3 = HeapAlloc(DAT_100153a4,8,dwBytes);
    }
    if ((piVar3 != (int *)0x0) || (DAT_10014200 == 0)) {
      return piVar3;
    }
    iVar1 = FUN_10004c30(dwBytes);
    if (iVar1 == 0) {
      return (int *)0x0;
    }
  } while( true );
}



/* ==== _abort @ 10008be0 ==== 
 * signature: noreturn void __cdecl _abort(void)
 * body: 10008be0-10008bfa
 * note: Library Function - Single Match  _abort  Library: Visual Studio 1998 Release
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 10008bfb-10008bfe
 */

/* Library Function - Single Match
    _abort
   
   Library: Visual Studio 1998 Release */

void __cdecl _abort(void)

{
  FUN_10007240((undefined *)0xa);
  FUN_10008e70((DWORD *)0x16);
                    /* WARNING: Subroutine does not return */
  __exit(3);
}



/* ==== FUN_10008c00 @ 10008c00 ==== 
 * signature: undefined __stdcall FUN_10008c00(void)
 * body: 10008c00-10008cbb
 */

void FUN_10008c00(void)

{
  undefined **ppuVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  
  if (DAT_100153a0 == 0) {
    DAT_100153a0 = 0x200;
  }
  else if (DAT_100153a0 < 0x14) {
    DAT_100153a0 = 0x14;
  }
  DAT_1001439c = FUN_10008b30(DAT_100153a0,4);
  if (DAT_1001439c == (int *)0x0) {
    DAT_100153a0 = 0x14;
    DAT_1001439c = FUN_10008b30(0x14,4);
    if (DAT_1001439c == (int *)0x0) {
      __amsg_exit(0x1a);
    }
  }
  iVar3 = 0;
  ppuVar1 = &PTR_DAT_10012cb8;
  do {
    *(undefined ***)((int)DAT_1001439c + iVar3) = ppuVar1;
    ppuVar1 = ppuVar1 + 8;
    iVar3 = iVar3 + 4;
  } while ((int)ppuVar1 < 0x10012f38);
  uVar2 = 0;
  puVar4 = &DAT_10012cc8;
  do {
    iVar3 = *(int *)((&DAT_100153c0)[(int)uVar2 >> 5] + (uVar2 & 0x1f) * 0x24);
    if ((iVar3 == -1) || (iVar3 == 0)) {
      *puVar4 = 0xffffffff;
    }
    puVar4 = puVar4 + 8;
    uVar2 = uVar2 + 1;
  } while ((int)puVar4 < 0x10012d28);
  return;
}



/* ==== FUN_10008cc0 @ 10008cc0 ==== 
 * signature: char __stdcall FUN_10008cc0(void)
 * body: 10008cc0-10008cd3
 */

char FUN_10008cc0(void)

{
  int iVar1;
  
  FUN_1000a440();
  if (DAT_10013fb8 != '\0') {
    iVar1 = FUN_1000a2f0();
    return (char)iVar1;
  }
  return '\0';
}



/* ==== FUN_10008cd4 @ 10008cd4 ==== 
 * signature: undefined FUN_10008cd4(void)
 * body: 10008cd4-10008cdf
 */

int FUN_10008cd4(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  HMODULE hModule;
  int iVar1;
  
  iVar1 = 0;
  if (DAT_1001422c != (FARPROC)0x0) {
LAB_10008d30:
    if (DAT_10014230 != (FARPROC)0x0) {
      iVar1 = (*DAT_10014230)();
    }
    if ((iVar1 != 0) && (DAT_10014234 != (FARPROC)0x0)) {
      iVar1 = (*DAT_10014234)(iVar1);
    }
    iVar1 = (*DAT_1001422c)(iVar1,param_1,param_2,param_3);
    return iVar1;
  }
  hModule = LoadLibraryA("user32.dll");
  if (hModule != (HMODULE)0x0) {
    DAT_1001422c = GetProcAddress(hModule,"MessageBoxA");
    if (DAT_1001422c != (FARPROC)0x0) {
      DAT_10014230 = GetProcAddress(hModule,"GetActiveWindow");
      DAT_10014234 = GetProcAddress(hModule,"GetLastActivePopup");
      goto LAB_10008d30;
    }
  }
  return 0;
}



/* ==== FUN_10008ce0 @ 10008ce0 ==== 
 * signature: int __cdecl FUN_10008ce0(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 10008ce0-10008d6e
 */

int __cdecl FUN_10008ce0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  HMODULE hModule;
  int iVar1;
  
  iVar1 = 0;
  if (DAT_1001422c != (FARPROC)0x0) {
LAB_10008d30:
    if (DAT_10014230 != (FARPROC)0x0) {
      iVar1 = (*DAT_10014230)();
    }
    if ((iVar1 != 0) && (DAT_10014234 != (FARPROC)0x0)) {
      iVar1 = (*DAT_10014234)(iVar1);
    }
    iVar1 = (*DAT_1001422c)(iVar1,param_1,param_2,param_3);
    return iVar1;
  }
  hModule = LoadLibraryA("user32.dll");
  if (hModule != (HMODULE)0x0) {
    DAT_1001422c = GetProcAddress(hModule,"MessageBoxA");
    if (DAT_1001422c != (FARPROC)0x0) {
      DAT_10014230 = GetProcAddress(hModule,"GetActiveWindow");
      DAT_10014234 = GetProcAddress(hModule,"GetLastActivePopup");
      goto LAB_10008d30;
    }
  }
  return 0;
}



/* ==== _strncpy @ 10008d70 ==== 
 * signature: char * __cdecl _strncpy(char * _Dest, char * _Source, size_t _Count)
 * body: 10008d70-10008e6d
 * note: Library Function - Single Match  _strncpy  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _strncpy
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

char * __cdecl _strncpy(char *_Dest,char *_Source,size_t _Count)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  uint uVar4;
  uint *puVar5;
  
  if (_Count == 0) {
    return _Dest;
  }
  puVar5 = (uint *)_Dest;
  if (((uint)_Source & 3) != 0) {
    while( true ) {
      uVar4 = *(uint *)_Source;
      _Source = (char *)((int)_Source + 1);
      *(char *)puVar5 = (char)uVar4;
      puVar5 = (uint *)((int)puVar5 + 1);
      _Count = _Count - 1;
      if (_Count == 0) {
        return _Dest;
      }
      if ((char)uVar4 == '\0') break;
      if (((uint)_Source & 3) == 0) {
        uVar4 = _Count >> 2;
        goto joined_r0x10008dae;
      }
    }
    do {
      if (((uint)puVar5 & 3) == 0) {
        uVar4 = _Count >> 2;
        cVar3 = '\0';
        if (uVar4 == 0) goto LAB_10008deb;
        goto LAB_10008e59;
      }
      *(char *)puVar5 = '\0';
      puVar5 = (uint *)((int)puVar5 + 1);
      _Count = _Count - 1;
    } while (_Count != 0);
    return _Dest;
  }
  uVar4 = _Count >> 2;
  if (uVar4 != 0) {
    do {
      uVar1 = *(uint *)_Source;
      uVar2 = *(uint *)_Source;
      _Source = (char *)((int)_Source + 4);
      if (((uVar1 ^ 0xffffffff ^ uVar1 + 0x7efefeff) & 0x81010100) != 0) {
        if ((char)uVar2 == '\0') {
          *puVar5 = 0;
joined_r0x10008e55:
          while( true ) {
            uVar4 = uVar4 - 1;
            puVar5 = puVar5 + 1;
            if (uVar4 == 0) break;
LAB_10008e59:
            *puVar5 = 0;
          }
          cVar3 = '\0';
          _Count = _Count & 3;
          if (_Count != 0) goto LAB_10008deb;
          return _Dest;
        }
        if ((char)(uVar2 >> 8) == '\0') {
          *puVar5 = uVar2 & 0xff;
          goto joined_r0x10008e55;
        }
        if ((uVar2 & 0xff0000) == 0) {
          *puVar5 = uVar2 & 0xffff;
          goto joined_r0x10008e55;
        }
        if ((uVar2 & 0xff000000) == 0) {
          *puVar5 = uVar2;
          goto joined_r0x10008e55;
        }
      }
      *puVar5 = uVar2;
      puVar5 = puVar5 + 1;
      uVar4 = uVar4 - 1;
joined_r0x10008dae:
    } while (uVar4 != 0);
    _Count = _Count & 3;
    if (_Count == 0) {
      return _Dest;
    }
  }
  do {
    cVar3 = (char)*(uint *)_Source;
    _Source = (char *)((int)_Source + 1);
    *(char *)puVar5 = cVar3;
    puVar5 = (uint *)((int)puVar5 + 1);
    if (cVar3 == '\0') {
      while (_Count = _Count - 1, _Count != 0) {
LAB_10008deb:
        *(char *)puVar5 = cVar3;
        puVar5 = (uint *)((int)puVar5 + 1);
      }
      return _Dest;
    }
    _Count = _Count - 1;
  } while (_Count != 0);
  return _Dest;
}



/* ==== FUN_10008e70 @ 10008e70 ==== 
 * signature: undefined4 __cdecl FUN_10008e70(DWORD * param_1)
 * body: 10008e70-10008f6f;10008f73-10009047
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 10008f70-10008f72
 */

undefined4 __cdecl FUN_10008e70(DWORD *param_1)

{
  DWORD *pDVar1;
  bool bVar2;
  DWORD *pDVar3;
  DWORD *pDVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  code *pcVar8;
  undefined4 *puVar9;
  bool bVar10;
  DWORD local_4;
  
  pDVar3 = param_1;
  bVar2 = false;
  pDVar4 = param_1;
  switch(param_1) {
  case (DWORD *)0x2:
    puVar9 = &DAT_10014238;
    bVar2 = true;
    pcVar8 = DAT_10014238;
    break;
  default:
    return 0xffffffff;
  case (DWORD *)0x4:
  case (DWORD *)0x8:
  case (DWORD *)0xb:
    pDVar4 = FUN_10006120();
    uVar5 = FUN_10009080((int)param_1,pDVar4[0x14]);
    puVar9 = (undefined4 *)(uVar5 + 8);
    pcVar8 = (code *)*puVar9;
    break;
  case (DWORD *)0xf:
    puVar9 = &DAT_10014244;
    bVar2 = true;
    pcVar8 = DAT_10014244;
    break;
  case (DWORD *)0x15:
    puVar9 = &DAT_1001423c;
    bVar2 = true;
    pcVar8 = DAT_1001423c;
    break;
  case (DWORD *)0x16:
    puVar9 = &DAT_10014240;
    bVar2 = true;
    pcVar8 = DAT_10014240;
  }
  if (bVar2) {
    FUN_10006410(1);
  }
  if (pcVar8 == (code *)0x1) {
    if (!bVar2) {
      return 0;
    }
    FUN_10006490(1);
    return 0;
  }
  if (pcVar8 == (code *)0x0) {
    if (bVar2) {
      FUN_10006490(1);
    }
                    /* WARNING: Subroutine does not return */
    __exit(3);
  }
  if (((param_1 == (DWORD *)0x8) || (param_1 == (DWORD *)0xb)) || (param_1 == (DWORD *)0x4)) {
    pDVar1 = (DWORD *)pDVar4[0x15];
    bVar10 = param_1 == (DWORD *)0x8;
    pDVar4[0x15] = 0;
    param_1 = pDVar1;
    if (bVar10) {
      local_4 = pDVar4[0x16];
      pDVar4[0x16] = 0x8c;
      goto LAB_10008fa3;
    }
  }
  else {
LAB_10008fa3:
    if (pDVar3 == (DWORD *)0x8) {
      if (DAT_10012ca8 < DAT_10012cac + DAT_10012ca8) {
        iVar7 = DAT_10012ca8 * 0xc;
        iVar6 = DAT_10012ca8;
        do {
          iVar6 = iVar6 + 1;
          *(undefined4 *)(pDVar4[0x14] + 8 + iVar7) = 0;
          iVar7 = iVar7 + 0xc;
        } while (iVar6 < DAT_10012cac + DAT_10012ca8);
      }
      goto LAB_10008fe8;
    }
  }
  *puVar9 = 0;
LAB_10008fe8:
  if (bVar2) {
    FUN_10006490(1);
  }
  if (pDVar3 == (DWORD *)0x8) {
    (*pcVar8)(8,pDVar4[0x16]);
  }
  else {
    (*pcVar8)(pDVar3);
    if ((pDVar3 != (DWORD *)0xb) && (pDVar3 != (DWORD *)0x4)) {
      return 0;
    }
  }
  pDVar4[0x15] = (DWORD)param_1;
  if (pDVar3 == (DWORD *)0x8) {
    pDVar4[0x16] = local_4;
  }
  return 0;
}



/* ==== FUN_10009080 @ 10009080 ==== 
 * signature: uint __cdecl FUN_10009080(int param_1, uint param_2)
 * body: 10009080-100090be
 */

uint __cdecl FUN_10009080(int param_1,uint param_2)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  
  uVar2 = param_2;
  if (*(int *)(param_2 + 4) != param_1) {
    uVar3 = param_2;
    do {
      uVar2 = uVar3 + 0xc;
      if (param_2 + DAT_10012cb4 * 0xc <= uVar2) break;
      piVar1 = (int *)(uVar3 + 0x10);
      uVar3 = uVar2;
    } while (*piVar1 != param_1);
  }
  if ((param_2 + DAT_10012cb4 * 0xc <= uVar2) || (*(int *)(uVar2 + 4) != param_1)) {
    uVar2 = 0;
  }
  return uVar2;
}



/* ==== FUN_100090c0 @ 100090c0 ==== 
 * signature: BOOL __cdecl FUN_100090c0(DWORD param_1, LPCWSTR param_2, int param_3, LPWORD param_4, UINT param_5, LCID param_6)
 * body: 100090c0-10009243
 */

BOOL __cdecl
FUN_100090c0(DWORD param_1,LPCWSTR param_2,int param_3,LPWORD param_4,UINT param_5,LCID param_6)

{
  BOOL BVar1;
  int cbMultiByte;
  int *lpMultiByteStr;
  int iVar2;
  LPWORD lpCharType;
  BOOL local_4;
  
  lpCharType = (LPWORD)0x0;
  if (DAT_1001424c == 0) {
    BVar1 = GetStringTypeW(1,L"",1,(LPWORD)&local_4);
    if (BVar1 == 0) {
      BVar1 = GetStringTypeA(0,1,"",1,(LPWORD)&local_4);
      if (BVar1 == 0) {
        return 0;
      }
      DAT_1001424c = 2;
    }
    else {
      DAT_1001424c = 1;
    }
  }
  if (DAT_1001424c != 1) {
    local_4 = DAT_1001424c;
    if (DAT_1001424c == 2) {
      local_4 = 0;
      if (param_5 == 0) {
        param_5 = DAT_10014228;
      }
      cbMultiByte = WideCharToMultiByte(param_5,0x220,param_2,param_3,(LPSTR)0x0,0,(LPCSTR)0x0,
                                        (LPBOOL)0x0);
      if (cbMultiByte == 0) {
        return 0;
      }
      lpMultiByteStr = FUN_10008b30(1,cbMultiByte);
      if (lpMultiByteStr == (int *)0x0) {
        return 0;
      }
      iVar2 = WideCharToMultiByte(param_5,0x220,param_2,param_3,(LPSTR)lpMultiByteStr,cbMultiByte,
                                  (LPCSTR)0x0,(LPBOOL)0x0);
      if ((iVar2 != 0) &&
         (lpCharType = (LPWORD)FUN_10004f20(cbMultiByte * 2 + 2), lpCharType != (LPWORD)0x0)) {
        if (param_6 == 0) {
          param_6 = DAT_10014218;
        }
        lpCharType[param_3] = 0xffff;
        lpCharType[param_3 + -1] = 0xffff;
        local_4 = GetStringTypeA(param_6,param_1,(LPCSTR)lpMultiByteStr,cbMultiByte,lpCharType);
        if ((lpCharType[param_3 + -1] == 0xffff) || (lpCharType[param_3] != 0xffff)) {
          local_4 = 0;
        }
        else {
          FUN_10008610((undefined4 *)param_4,(undefined4 *)lpCharType,param_3 * 2);
        }
      }
      FUN_10004eb0((undefined *)lpMultiByteStr);
      FUN_10004eb0((undefined *)lpCharType);
    }
    return local_4;
  }
  BVar1 = GetStringTypeW(param_1,param_2,param_3,param_4);
  return BVar1;
}



/* ==== FUN_10009250 @ 10009250 ==== 
 * signature: BOOL __cdecl FUN_10009250(DWORD param_1, LPCSTR param_2, int param_3, LPWORD param_4, UINT param_5, LCID param_6)
 * body: 10009250-1000937c
 */

BOOL __cdecl
FUN_10009250(DWORD param_1,LPCSTR param_2,int param_3,LPWORD param_4,UINT param_5,LCID param_6)

{
  BOOL BVar1;
  int iVar2;
  LPCWSTR lpWideCharStr;
  WORD local_2;
  
  lpWideCharStr = (LPCWSTR)0x0;
  if (DAT_10014250 == 0) {
    BVar1 = GetStringTypeA(0,1,"",1,&local_2);
    if (BVar1 == 0) {
      BVar1 = GetStringTypeW(1,L"",1,&local_2);
      if (BVar1 == 0) {
        return 0;
      }
      DAT_10014250 = 1;
    }
    else {
      DAT_10014250 = 2;
    }
  }
  if (DAT_10014250 == 2) {
    if (param_6 == 0) {
      param_6 = DAT_10014218;
    }
    BVar1 = GetStringTypeA(param_6,param_1,param_2,param_3,param_4);
    return BVar1;
  }
  param_6 = DAT_10014250;
  if (DAT_10014250 == 1) {
    param_6 = 0;
    if (param_5 == 0) {
      param_5 = DAT_10014228;
    }
    iVar2 = MultiByteToWideChar(param_5,9,param_2,param_3,(LPWSTR)0x0,0);
    if (iVar2 != 0) {
      lpWideCharStr = (LPCWSTR)FUN_10008b30(2,iVar2);
      if (lpWideCharStr != (LPCWSTR)0x0) {
        iVar2 = MultiByteToWideChar(param_5,1,param_2,param_3,lpWideCharStr,iVar2);
        if (iVar2 != 0) {
          BVar1 = GetStringTypeW(param_1,lpWideCharStr,iVar2,param_4);
          FUN_10004eb0((undefined *)lpWideCharStr);
          return BVar1;
        }
      }
    }
    FUN_10004eb0((undefined *)lpWideCharStr);
  }
  return param_6;
}



/* ==== FUN_10009380 @ 10009380 ==== 
 * signature: int __cdecl FUN_10009380(LCID param_1, uint param_2, char * param_3, LPCWSTR param_4, LPWSTR param_5, int param_6, UINT param_7)
 * body: 10009380-1000959b
 */

int __cdecl
FUN_10009380(LCID param_1,uint param_2,char *param_3,LPCWSTR param_4,LPWSTR param_5,int param_6,
            UINT param_7)

{
  int iVar1;
  LPCWSTR cbMultiByte;
  LPCWSTR lpWideCharStr;
  int iVar2;
  
  if (DAT_10014264 == 0) {
    iVar1 = LCMapStringA(0,0x100,"",1,(LPSTR)0x0,0);
    if (iVar1 == 0) {
      iVar1 = LCMapStringW(0,0x100,L"",1,(LPWSTR)0x0,0);
      if (iVar1 == 0) {
        return 0;
      }
      DAT_10014264 = 1;
    }
    else {
      DAT_10014264 = 2;
    }
  }
  cbMultiByte = param_4;
  if (0 < (int)param_4) {
    cbMultiByte = (LPCWSTR)FUN_100095a0(param_3,(int)param_4);
  }
  if (DAT_10014264 == 2) {
    iVar1 = LCMapStringA(param_1,param_2,param_3,(int)cbMultiByte,(LPSTR)param_5,param_6);
    return iVar1;
  }
  if (DAT_10014264 != 1) {
    return DAT_10014264;
  }
  param_4 = (LPCWSTR)0x0;
  if (param_7 == 0) {
    param_7 = DAT_10014228;
  }
  iVar1 = MultiByteToWideChar(param_7,9,param_3,(int)cbMultiByte,(LPWSTR)0x0,0);
  if (iVar1 == 0) {
    return 0;
  }
  lpWideCharStr = (LPCWSTR)FUN_10004f20(iVar1 * 2);
  if (lpWideCharStr == (LPCWSTR)0x0) {
    return 0;
  }
  iVar2 = MultiByteToWideChar(param_7,1,param_3,(int)cbMultiByte,lpWideCharStr,iVar1);
  if ((iVar2 != 0) &&
     (iVar2 = LCMapStringW(param_1,param_2,lpWideCharStr,iVar1,(LPWSTR)0x0,0), iVar2 != 0)) {
    if ((param_2 & 0x400) == 0) {
      param_4 = (LPCWSTR)FUN_10004f20(iVar2 * 2);
      if ((param_4 == (LPCWSTR)0x0) ||
         (iVar1 = LCMapStringW(param_1,param_2,lpWideCharStr,iVar1,param_4,iVar2), iVar1 == 0))
      goto LAB_1000957f;
      if (param_6 == 0) {
        iVar2 = WideCharToMultiByte(param_7,0x220,param_4,iVar2,(LPSTR)0x0,0,(LPCSTR)0x0,(LPBOOL)0x0
                                   );
        iVar1 = iVar2;
      }
      else {
        iVar2 = WideCharToMultiByte(param_7,0x220,param_4,iVar2,(LPSTR)param_5,param_6,(LPCSTR)0x0,
                                    (LPBOOL)0x0);
        iVar1 = iVar2;
      }
    }
    else {
      if (param_6 == 0) goto LAB_100094e4;
      if (param_6 < iVar2) goto LAB_1000957f;
      iVar1 = LCMapStringW(param_1,param_2,lpWideCharStr,iVar1,param_5,param_6);
    }
    if (iVar1 != 0) {
LAB_100094e4:
      FUN_10004eb0((undefined *)lpWideCharStr);
      FUN_10004eb0((undefined *)param_4);
      return iVar2;
    }
  }
LAB_1000957f:
  FUN_10004eb0((undefined *)lpWideCharStr);
  FUN_10004eb0((undefined *)param_4);
  return 0;
}



/* ==== FUN_100095a0 @ 100095a0 ==== 
 * signature: int __cdecl FUN_100095a0(char * param_1, int param_2)
 * body: 100095a0-100095ce
 */

int __cdecl FUN_100095a0(char *param_1,int param_2)

{
  char *pcVar1;
  int iVar2;
  
  iVar2 = param_2;
  for (pcVar1 = param_1; (iVar2 != 0 && (iVar2 = iVar2 + -1, *pcVar1 != '\0')); pcVar1 = pcVar1 + 1)
  {
  }
  if (*pcVar1 != '\0') {
    return param_2;
  }
  return (int)pcVar1 - (int)param_1;
}



/* ==== FUN_100095d0 @ 100095d0 ==== 
 * signature: undefined4 __cdecl FUN_100095d0(uint param_1, uint param_2, uint * param_3)
 * body: 100095d0-100095f2
 */

undefined4 __cdecl FUN_100095d0(uint param_1,uint param_2,uint *param_3)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  uVar1 = param_2 + param_1;
  if ((uVar1 < param_1) || (uVar1 < param_2)) {
    uVar2 = 1;
  }
  *param_3 = uVar1;
  return uVar2;
}



/* ==== FUN_10009600 @ 10009600 ==== 
 * signature: undefined __cdecl FUN_10009600(uint * param_1, uint * param_2)
 * body: 10009600-10009667
 */

void __cdecl FUN_10009600(uint *param_1,uint *param_2)

{
  int iVar1;
  
  iVar1 = FUN_100095d0(*param_1,*param_2,param_1);
  if (iVar1 != 0) {
    iVar1 = FUN_100095d0(param_1[1],1,param_1 + 1);
    if (iVar1 != 0) {
      param_1[2] = param_1[2] + 1;
    }
  }
  iVar1 = FUN_100095d0(param_1[1],param_2[1],param_1 + 1);
  if (iVar1 != 0) {
    param_1[2] = param_1[2] + 1;
  }
  FUN_100095d0(param_1[2],param_2[2],param_1 + 2);
  return;
}



/* ==== FUN_10009670 @ 10009670 ==== 
 * signature: undefined __cdecl FUN_10009670(uint * param_1)
 * body: 10009670-1000969d
 */

void __cdecl FUN_10009670(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = *param_1;
  uVar2 = param_1[1];
  *param_1 = uVar1 * 2;
  param_1[1] = uVar2 * 2 | uVar1 >> 0x1f;
  param_1[2] = param_1[2] << 1 | uVar2 >> 0x1f;
  return;
}



/* ==== FUN_100096a0 @ 100096a0 ==== 
 * signature: undefined __cdecl FUN_100096a0(uint * param_1)
 * body: 100096a0-100096cc
 */

void __cdecl FUN_100096a0(uint *param_1)

{
  uint uVar1;
  
  uVar1 = param_1[1];
  param_1[1] = uVar1 >> 1 | param_1[2] << 0x1f;
  param_1[2] = param_1[2] >> 1;
  *param_1 = *param_1 >> 1 | uVar1 << 0x1f;
  return;
}



/* ==== FUN_100096d0 @ 100096d0 ==== 
 * signature: undefined __cdecl FUN_100096d0(char * param_1, int param_2, uint * param_3)
 * body: 100096d0-100097c0
 */

void __cdecl FUN_100096d0(char *param_1,int param_2,uint *param_3)

{
  uint uVar1;
  uint *puVar2;
  short sVar3;
  uint local_c;
  uint local_8;
  uint local_4;
  
  puVar2 = param_3;
  sVar3 = 0x404e;
  *param_3 = 0;
  param_3[1] = 0;
  param_3[2] = 0;
  if (param_2 != 0) {
    param_3 = (uint *)param_2;
    do {
      local_c = *puVar2;
      local_8 = puVar2[1];
      local_4 = puVar2[2];
      FUN_10009670(puVar2);
      FUN_10009670(puVar2);
      FUN_10009600(puVar2,&local_c);
      FUN_10009670(puVar2);
      local_c = (uint)*param_1;
      local_8 = 0;
      local_4 = 0;
      FUN_10009600(puVar2,&local_c);
      param_1 = param_1 + 1;
      param_3 = (uint *)((int)param_3 + -1);
    } while (param_3 != (uint *)0x0);
  }
  uVar1 = puVar2[2];
  while (uVar1 == 0) {
    sVar3 = sVar3 + -0x10;
    puVar2[2] = puVar2[1] >> 0x10;
    uVar1 = puVar2[2];
    puVar2[1] = *puVar2 >> 0x10 | puVar2[1] << 0x10;
    *puVar2 = *puVar2 << 0x10;
  }
  uVar1 = puVar2[2];
  while ((uVar1 & 0x8000) == 0) {
    FUN_10009670(puVar2);
    sVar3 = sVar3 + -1;
    uVar1 = puVar2[2];
  }
  *(short *)((int)puVar2 + 10) = sVar3;
  return;
}



/* ==== FUN_100097d0 @ 100097d0 ==== 
 * signature: undefined4 __cdecl FUN_100097d0(ushort * param_1, int * param_2, byte * param_3, int param_4, int param_5, int param_6, int param_7)
 * body: 100097d0-10009e2f
 */

undefined4 __cdecl
FUN_100097d0(ushort *param_1,int *param_2,byte *param_3,int param_4,int param_5,int param_6,
            int param_7)

{
  char cVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  ushort uVar7;
  int iVar8;
  uint uVar9;
  byte bVar10;
  byte *pbVar11;
  byte *pbVar12;
  uint uVar13;
  byte *pbVar14;
  int local_60;
  char *local_5c;
  uint local_54;
  byte *local_50;
  int local_4c;
  int local_48;
  undefined4 local_30;
  ushort local_2c;
  undefined2 uStack_2a;
  undefined2 uStack_28;
  byte *local_26;
  ushort local_22;
  char local_1c [23];
  char local_5;
  
  local_5c = local_1c;
  iVar8 = 0;
  uVar13 = 0;
  uVar7 = 0;
  local_4c = 1;
  local_54 = 0;
  bVar2 = false;
  bVar4 = false;
  bVar3 = false;
  bVar5 = false;
  bVar6 = false;
  local_48 = 0;
  local_60 = 0;
  local_30 = 0;
  local_50 = param_3;
  for (pbVar11 = param_3;
      (((bVar10 = *pbVar11, bVar10 == 0x20 || (bVar10 == 9)) || (bVar10 == 10)) ||
      (pbVar14 = param_3, bVar10 == 0xd)); pbVar11 = pbVar11 + 1) {
  }
  do {
    bVar10 = *pbVar11;
    pbVar12 = pbVar11 + 1;
    param_3 = (byte *)CONCAT31(param_3._1_3_,bVar10);
    switch(iVar8) {
    case 0:
      if (('0' < (char)bVar10) && ((char)bVar10 < ':')) {
        iVar8 = 3;
        goto LAB_10009ca2;
      }
      if (bVar10 == DAT_100129dc) {
        iVar8 = 5;
      }
      else if (bVar10 == 0x2b) {
        iVar8 = 2;
        uVar7 = 0;
      }
      else if (bVar10 == 0x2d) {
        iVar8 = 2;
        uVar7 = 0x8000;
      }
      else {
        if (bVar10 != 0x30) goto switchD_10009a92_caseD_2c;
        iVar8 = 1;
      }
      break;
    case 1:
      bVar2 = true;
      if (('0' < (char)bVar10) && ((char)bVar10 < ':')) {
        iVar8 = 3;
        goto LAB_10009ca2;
      }
      if (bVar10 == DAT_100129dc) {
        iVar8 = 4;
      }
      else {
        switch(bVar10) {
        case 0x2b:
        case 0x2d:
          goto switchD_10009a92_caseD_2b;
        default:
          goto switchD_10009a92_caseD_2c;
        case 0x30:
switchD_10009906_caseD_30:
          iVar8 = 1;
          break;
        case 0x44:
        case 0x45:
        case 100:
        case 0x65:
          goto switchD_10009a92_caseD_44;
        }
      }
      break;
    case 2:
      if (('0' < (char)bVar10) && ((char)bVar10 < ':')) {
        iVar8 = 3;
        goto LAB_10009ca2;
      }
      if (bVar10 == DAT_100129dc) {
        iVar8 = 5;
      }
      else {
        if (bVar10 == 0x30) goto switchD_10009906_caseD_30;
        iVar8 = 10;
        pbVar12 = pbVar14;
      }
      break;
    case 3:
      while( true ) {
        bVar2 = true;
        if (DAT_100129d8 < 2) {
          uVar9 = (byte)PTR_DAT_100129e8[((uint)param_3 & 0xff) * 2] & 4;
        }
        else {
          uVar9 = FUN_10007cd0((uint)param_3 & 0xff,4);
        }
        if (uVar9 == 0) break;
        if (uVar13 < 0x19) {
          uVar13 = uVar13 + 1;
          *local_5c = bVar10 - 0x30;
          bVar10 = *pbVar12;
          local_5c = local_5c + 1;
          param_3 = (byte *)CONCAT31(param_3._1_3_,bVar10);
          pbVar12 = pbVar12 + 1;
        }
        else {
          bVar10 = *pbVar12;
          local_60 = local_60 + 1;
          param_3 = (byte *)CONCAT31(param_3._1_3_,bVar10);
          pbVar12 = pbVar12 + 1;
        }
      }
      local_54 = uVar13;
      if (bVar10 != DAT_100129dc) {
        switch(bVar10) {
        case 0x2b:
        case 0x2d:
          goto switchD_10009a92_caseD_2b;
        case 0x44:
        case 0x45:
        case 100:
        case 0x65:
          goto switchD_10009a92_caseD_44;
        }
switchD_10009a92_caseD_2c:
        iVar8 = 10;
        goto LAB_10009ca2;
      }
      iVar8 = 4;
      break;
    case 4:
      bVar4 = true;
      if (uVar13 == 0) {
        while (bVar10 == 0x30) {
          bVar10 = *pbVar12;
          local_60 = local_60 + -1;
          pbVar12 = pbVar12 + 1;
          param_3._1_3_ = (undefined3)((uint)param_3 >> 8);
          param_3 = (byte *)CONCAT31(param_3._1_3_,bVar10);
        }
      }
      while( true ) {
        bVar2 = true;
        if (DAT_100129d8 < 2) {
          uVar9 = (byte)PTR_DAT_100129e8[((uint)param_3 & 0xff) * 2] & 4;
        }
        else {
          uVar9 = FUN_10007cd0((uint)param_3 & 0xff,4);
        }
        if (uVar9 == 0) break;
        if (uVar13 < 0x19) {
          uVar13 = uVar13 + 1;
          *local_5c = bVar10 - 0x30;
          local_5c = local_5c + 1;
          local_60 = local_60 + -1;
        }
        bVar10 = *pbVar12;
        pbVar12 = pbVar12 + 1;
        param_3 = (byte *)CONCAT31(param_3._1_3_,bVar10);
      }
      local_54 = uVar13;
      switch(bVar10) {
      case 0x2b:
      case 0x2d:
switchD_10009a92_caseD_2b:
        bVar2 = true;
        pbVar12 = pbVar12 + -1;
        iVar8 = 0xb;
        break;
      default:
        goto switchD_10009a92_caseD_2c;
      case 0x44:
      case 0x45:
      case 100:
      case 0x65:
switchD_10009a92_caseD_44:
        bVar2 = true;
        iVar8 = 6;
      }
      break;
    case 5:
      bVar4 = true;
      if (DAT_100129d8 < 2) {
        uVar9 = (byte)PTR_DAT_100129e8[(uint)bVar10 * 2] & 4;
      }
      else {
        uVar9 = FUN_10007cd0((uint)bVar10,4);
      }
      if (uVar9 == 0) {
        iVar8 = 10;
        pbVar12 = pbVar14;
      }
      else {
        iVar8 = 4;
        pbVar12 = pbVar11;
      }
      break;
    case 6:
      pbVar11 = pbVar11 + -1;
      pbVar14 = pbVar11;
      local_50 = pbVar11;
      if (('0' < (char)bVar10) && ((char)bVar10 < ':')) {
        iVar8 = 9;
        goto LAB_10009ca2;
      }
      if (bVar10 == 0x2b) {
LAB_10009c96:
        iVar8 = 7;
        pbVar14 = pbVar11;
        local_50 = pbVar11;
      }
      else {
        if (bVar10 != 0x2d) goto LAB_10009b86;
LAB_10009c87:
        iVar8 = 7;
        local_4c = -1;
        pbVar14 = pbVar11;
        local_50 = pbVar11;
      }
      break;
    case 7:
      if (('0' < (char)bVar10) && ((char)bVar10 < ':')) {
        iVar8 = 9;
        goto LAB_10009ca2;
      }
LAB_10009b86:
      if (bVar10 == 0x30) {
        iVar8 = 8;
      }
      else {
        iVar8 = 10;
        pbVar12 = pbVar14;
      }
      break;
    case 8:
      bVar3 = true;
      while (bVar10 == 0x30) {
        bVar10 = *pbVar12;
        pbVar12 = pbVar12 + 1;
      }
      if (((char)bVar10 < '1') || ('9' < (char)bVar10)) goto switchD_10009a92_caseD_2c;
      iVar8 = 9;
LAB_10009ca2:
      pbVar12 = pbVar12 + -1;
      break;
    case 9:
      bVar3 = true;
      local_48 = 0;
      while( true ) {
        if (DAT_100129d8 < 2) {
          uVar13 = (byte)PTR_DAT_100129e8[((uint)param_3 & 0xff) * 2] & 4;
        }
        else {
          uVar13 = FUN_10007cd0((uint)param_3 & 0xff,4);
        }
        if (uVar13 == 0) goto LAB_10009c0a;
        local_48 = (char)bVar10 + -0x30 + local_48 * 10;
        if (0x1450 < local_48) break;
        bVar10 = *pbVar12;
        pbVar12 = pbVar12 + 1;
        param_3 = (byte *)CONCAT31(param_3._1_3_,bVar10);
      }
      local_48 = 0x1451;
LAB_10009c0a:
      while( true ) {
        if (DAT_100129d8 < 2) {
          uVar13 = (byte)PTR_DAT_100129e8[((uint)param_3 & 0xff) * 2] & 4;
        }
        else {
          uVar13 = FUN_10007cd0((uint)param_3 & 0xff,4);
        }
        if (uVar13 == 0) break;
        bVar10 = *pbVar12;
        pbVar12 = pbVar12 + 1;
        param_3 = (byte *)CONCAT31(param_3._1_3_,bVar10);
      }
      iVar8 = 10;
      pbVar12 = pbVar12 + -1;
      uVar13 = local_54;
      pbVar14 = local_50;
      break;
    case 0xb:
      if (param_7 == 0) goto switchD_10009a92_caseD_2c;
      if (bVar10 == 0x2b) goto LAB_10009c96;
      if (bVar10 == 0x2d) goto LAB_10009c87;
      iVar8 = 10;
      pbVar12 = pbVar11;
      pbVar14 = pbVar11;
      local_50 = pbVar11;
    }
    pbVar11 = pbVar12;
  } while (iVar8 != 10);
  *param_2 = (int)pbVar12;
  if (bVar2) {
    if (0x18 < uVar13) {
      if ('\x04' < local_5) {
        local_5 = local_5 + '\x01';
      }
      local_5c = local_5c + -1;
      local_60 = local_60 + 1;
      uVar13 = 0x18;
    }
    if (uVar13 == 0) {
      local_2c = 0;
      local_22 = 0;
      param_3 = (byte *)0x0;
      pbVar11 = (byte *)0x0;
      goto LAB_10009d74;
    }
    cVar1 = local_5c[-1];
    while (cVar1 == '\0') {
      uVar13 = uVar13 - 1;
      local_60 = local_60 + 1;
      cVar1 = local_5c[-2];
      local_5c = local_5c + -1;
    }
    FUN_100096d0(local_1c,uVar13,(uint *)&local_2c);
    if (local_4c < 0) {
      local_48 = -local_48;
    }
    uVar13 = local_48 + local_60;
    if (!bVar3) {
      uVar13 = uVar13 + param_5;
    }
    if (!bVar4) {
      uVar13 = uVar13 - param_6;
    }
    if ((int)uVar13 < 0x1451) {
      if (-0x1451 < (int)uVar13) {
        FUN_1000b860((int *)&local_2c,uVar13,param_4);
        pbVar11 = (byte *)CONCAT22(uStack_28,uStack_2a);
        param_3 = local_26;
        goto LAB_10009d74;
      }
      bVar6 = true;
    }
    else {
      bVar5 = true;
    }
  }
  local_2c = (ushort)param_3;
  pbVar11 = param_3;
  local_22 = local_2c;
LAB_10009d74:
  if (bVar2) {
    if (bVar5) {
      pbVar11 = (byte *)0x0;
      local_22 = 0x7fff;
      param_3 = (byte *)0x80000000;
      local_2c = 0;
      local_30 = 2;
    }
    else if (bVar6) {
      local_2c = 0;
      local_22 = 0;
      param_3 = (byte *)0x0;
      pbVar11 = (byte *)0x0;
      local_30 = 1;
    }
  }
  else {
    local_2c = 0;
    local_22 = 0;
    param_3 = (byte *)0x0;
    pbVar11 = (byte *)0x0;
    local_30 = 4;
  }
  *param_1 = local_2c;
  *(byte **)(param_1 + 1) = pbVar11;
  *(byte **)(param_1 + 3) = param_3;
  param_1[5] = local_22 | uVar7;
  return local_30;
}



/* ==== FUN_10009f60 @ 10009f60 ==== 
 * signature: undefined4 __cdecl FUN_10009f60(uint param_1, uint param_2, uint param_3, int param_4, byte param_5, short * param_6)
 * body: 10009f60-1000a2e1
 */

undefined4 __cdecl
FUN_10009f60(uint param_1,uint param_2,uint param_3,int param_4,byte param_5,short *param_6)

{
  short *psVar1;
  ushort uVar2;
  uint uVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  short *psVar7;
  short *psVar8;
  int iVar9;
  short sVar10;
  int iVar11;
  undefined1 local_1c;
  undefined1 local_1b;
  undefined1 local_1a;
  undefined1 local_19;
  undefined1 local_18;
  undefined1 local_17;
  undefined1 local_16;
  undefined1 local_15;
  undefined1 local_14;
  undefined1 local_13;
  undefined1 local_12;
  undefined1 local_11;
  undefined2 local_10;
  undefined4 uStack_e;
  undefined4 uStack_a;
  undefined1 local_6;
  char cStack_5;
  
  psVar1 = param_6;
  local_1c = 0xcc;
  local_1b = 0xcc;
  local_1a = 0xcc;
  local_19 = 0xcc;
  local_18 = 0xcc;
  local_17 = 0xcc;
  local_16 = 0xcc;
  local_15 = 0xcc;
  local_14 = 0xcc;
  local_13 = 0xcc;
  uVar5 = param_3 & 0x7fff;
  local_12 = 0xfb;
  local_11 = 0x3f;
  if ((param_3 & 0x8000) == 0) {
    *(undefined1 *)(param_6 + 1) = 0x20;
  }
  else {
    *(undefined1 *)(param_6 + 1) = 0x2d;
  }
  if ((((short)uVar5 == 0) && (param_2 == 0)) && (param_1 == 0)) {
    *param_6 = 0;
LAB_1000a16f:
    *(undefined1 *)(psVar1 + 1) = 0x20;
    *(undefined1 *)((int)psVar1 + 3) = 1;
    *(undefined1 *)(psVar1 + 2) = 0x30;
    *(undefined1 *)((int)psVar1 + 5) = 0;
    return 1;
  }
  if ((short)uVar5 == 0x7fff) {
    *param_6 = 1;
    if (((param_2 != 0x80000000) || (param_1 != 0)) && ((param_2 & 0x40000000) == 0)) {
      param_6[2] = 0x2331;
      param_6[3] = 0x4e53;
      param_6[4] = 0x4e41;
      *(undefined1 *)((int)param_6 + 3) = 6;
      *(undefined1 *)(param_6 + 5) = 0;
      return 0;
    }
    if ((((param_3 & 0x8000) != 0) && (param_2 == 0xc0000000)) && (param_1 == 0)) {
      param_6[2] = 0x2331;
      param_6[3] = 0x4e49;
      *(undefined1 *)((int)param_6 + 3) = 5;
      param_6[4] = 0x44;
      return 0;
    }
    if ((param_2 == 0x80000000) && (param_1 == 0)) {
      param_6[2] = 0x2331;
      param_6[3] = 0x4e49;
      *(undefined1 *)((int)param_6 + 3) = 5;
      param_6[4] = 0x46;
      return 0;
    }
    param_6[2] = 0x2331;
    param_6[3] = 0x4e51;
    param_6[4] = 0x4e41;
    *(undefined1 *)((int)param_6 + 3) = 6;
    *(undefined1 *)(param_6 + 5) = 0;
    return 0;
  }
  local_6 = (undefined1)uVar5;
  cStack_5 = (char)(uVar5 >> 8);
  local_10 = 0;
  sVar10 = (short)(((uVar5 >> 8) + (param_2 >> 0x18) * 2) * 0x4d + -0x134312f4 + uVar5 * 0x4d10 >>
                  0x10);
  uStack_a = param_2;
  uStack_e = param_1;
  FUN_1000b860((int *)&local_10,-(int)sVar10,1);
  if (0x3ffe < CONCAT11(cStack_5,local_6)) {
    sVar10 = sVar10 + 1;
    FUN_1000b5a0((int *)&local_10,(int *)&local_1c);
  }
  *psVar1 = sVar10;
  iVar9 = param_4;
  if (((param_5 & 1) != 0) && (iVar9 = param_4 + sVar10, param_4 + sVar10 < 1)) {
    *psVar1 = 0;
    goto LAB_1000a16f;
  }
  if (0x15 < iVar9) {
    iVar9 = 0x15;
  }
  uVar2 = CONCAT11(cStack_5,local_6);
  local_6 = 0;
  cStack_5 = '\0';
  iVar6 = 8;
  iVar11 = uVar2 - 0x3ffe;
  do {
    FUN_10009670((uint *)&local_10);
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  if (iVar11 < 0) {
    for (uVar5 = -iVar11 & 0xff; uVar5 != 0; uVar5 = uVar5 - 1) {
      FUN_100096a0((uint *)&local_10);
    }
  }
  psVar1 = psVar1 + 2;
  iVar9 = iVar9 + 1;
  psVar7 = psVar1;
  uVar5 = uStack_e;
  uVar3 = uStack_a;
  if (0 < iVar9) {
    do {
      uStack_a._2_2_ = (undefined2)(uVar3 >> 0x10);
      uStack_a._0_2_ = (undefined2)uVar3;
      uStack_e._2_2_ = (undefined2)(uVar5 >> 0x10);
      uStack_e._0_2_ = (undefined2)uVar5;
      param_1 = CONCAT22((undefined2)uStack_e,local_10);
      param_2 = CONCAT22((undefined2)uStack_a,uStack_e._2_2_);
      param_3 = CONCAT13(cStack_5,CONCAT12(local_6,uStack_a._2_2_));
      uStack_e = uVar5;
      uStack_a = uVar3;
      FUN_10009670((uint *)&local_10);
      FUN_10009670((uint *)&local_10);
      FUN_10009600((uint *)&local_10,&param_1);
      FUN_10009670((uint *)&local_10);
      cVar4 = cStack_5 + '0';
      cStack_5 = '\0';
      *(char *)psVar7 = cVar4;
      psVar7 = (short *)((int)psVar7 + 1);
      iVar9 = iVar9 + -1;
      uVar5 = uStack_e;
      uVar3 = uStack_a;
    } while (iVar9 != 0);
  }
  psVar8 = psVar7 + -1;
  if (*(char *)((int)psVar7 + -1) < '5') {
    if (psVar1 <= psVar8) {
      do {
        if ((char)*psVar8 != '0') break;
        psVar8 = (short *)((int)psVar8 + -1);
      } while (psVar1 <= psVar8);
      if (psVar1 <= psVar8) goto LAB_1000a2c6;
    }
    *(char *)psVar1 = '0';
    *param_6 = 0;
    *(undefined1 *)(param_6 + 1) = 0x20;
    *(undefined1 *)((int)param_6 + 3) = 1;
    *(undefined1 *)((int)param_6 + 5) = 0;
    return 1;
  }
  if (psVar1 <= psVar8) {
    do {
      if ((char)*psVar8 != '9') break;
      *(char *)psVar8 = '0';
      psVar8 = (short *)((int)psVar8 + -1);
    } while (psVar1 <= psVar8);
    if (psVar1 <= psVar8) {
      *(char *)psVar8 = (char)*psVar8 + '\x01';
      goto LAB_1000a2c6;
    }
  }
  psVar8 = (short *)((int)psVar8 + 1);
  *param_6 = *param_6 + 1;
  *(char *)psVar8 = *(char *)psVar8 + '\x01';
LAB_1000a2c6:
  cVar4 = ((char)psVar8 - (char)param_6) + -3;
  *(char *)((int)param_6 + 3) = cVar4;
  *(undefined1 *)((int)param_6 + cVar4 + 4) = 0;
  return 1;
}



/* ==== FUN_1000a2f0 @ 1000a2f0 ==== 
 * signature: int __stdcall FUN_1000a2f0(void)
 * body: 1000a2f0-1000a382
 */

int FUN_1000a2f0(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = 0;
  FUN_10006410(2);
  iVar4 = 3;
  if (3 < DAT_100153a0) {
    do {
      uVar1 = *(uint *)(DAT_1001439c + iVar4 * 4);
      if (uVar1 != 0) {
        if (((*(byte *)(uVar1 + 0xc) & 0x83) != 0) && (iVar2 = FUN_1000b8f0(uVar1), iVar2 != -1)) {
          iVar3 = iVar3 + 1;
        }
        if (0x13 < iVar4) {
          DeleteCriticalSection((LPCRITICAL_SECTION)(*(int *)(DAT_1001439c + iVar4 * 4) + 0x20));
          FUN_10004eb0(*(undefined **)(DAT_1001439c + iVar4 * 4));
          *(undefined4 *)(DAT_1001439c + iVar4 * 4) = 0;
        }
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < DAT_100153a0);
  }
  FUN_10006490(2);
  return iVar3;
}



/* ==== FUN_1000a383 @ 1000a383 ==== 
 * signature: undefined FUN_1000a383(void)
 * body: 1000a383-1000a38f
 */

int FUN_1000a383(int *param_1)

{
  int iVar1;
  
  iVar1 = FUN_1000a3d0(param_1);
  if (iVar1 != 0) {
    return -1;
  }
  if ((param_1[3] & 0x4000U) != 0) {
    iVar1 = FUN_1000b9a0(param_1[4]);
    return -(uint)(iVar1 != 0);
  }
  return 0;
}



/* ==== FUN_1000a390 @ 1000a390 ==== 
 * signature: int __cdecl FUN_1000a390(int * param_1)
 * body: 1000a390-1000a3c4
 */

int __cdecl FUN_1000a390(int *param_1)

{
  int iVar1;
  
  iVar1 = FUN_1000a3d0(param_1);
  if (iVar1 != 0) {
    return -1;
  }
  if ((param_1[3] & 0x4000U) != 0) {
    iVar1 = FUN_1000b9a0(param_1[4]);
    return -(uint)(iVar1 != 0);
  }
  return 0;
}



/* ==== FUN_1000a3c5 @ 1000a3c5 ==== 
 * signature: undefined FUN_1000a3c5(void)
 * body: 1000a3c5-1000a3cf
 */

undefined4 FUN_1000a3c5(int *param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  uVar3 = 0;
  if ((((byte)param_1[3] & 3) == 2) && ((param_1[3] & 0x108U) != 0)) {
    iVar4 = *param_1 - param_1[2];
    if (0 < iVar4) {
      iVar2 = FUN_1000ba40(param_1[4],param_1[2],iVar4);
      uVar1 = param_1[3];
      if (iVar2 == iVar4) {
        if ((uVar1 & 0x80) != 0) {
          param_1[1] = 0;
          param_1[3] = uVar1 & 0xfffffffd;
          *param_1 = param_1[2];
          return 0;
        }
      }
      else {
        uVar3 = 0xffffffff;
        param_1[3] = uVar1 | 0x20;
      }
    }
  }
  param_1[1] = 0;
  *param_1 = param_1[2];
  return uVar3;
}



/* ==== FUN_1000a3d0 @ 1000a3d0 ==== 
 * signature: undefined4 __cdecl FUN_1000a3d0(int * param_1)
 * body: 1000a3d0-1000a43d
 */

undefined4 __cdecl FUN_1000a3d0(int *param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  uVar3 = 0;
  if ((((byte)param_1[3] & 3) == 2) && ((param_1[3] & 0x108U) != 0)) {
    iVar4 = *param_1 - param_1[2];
    if (0 < iVar4) {
      iVar2 = FUN_1000ba40(param_1[4],param_1[2],iVar4);
      uVar1 = param_1[3];
      if (iVar2 == iVar4) {
        if ((uVar1 & 0x80) != 0) {
          param_1[1] = 0;
          param_1[3] = uVar1 & 0xfffffffd;
          *param_1 = param_1[2];
          return 0;
        }
      }
      else {
        uVar3 = 0xffffffff;
        param_1[3] = uVar1 | 0x20;
      }
    }
  }
  param_1[1] = 0;
  *param_1 = param_1[2];
  return uVar3;
}



/* ==== FUN_1000a43e @ 1000a43e ==== 
 * signature: undefined FUN_1000a43e(void)
 * body: 1000a43e-1000a43f
 */

void FUN_1000a43e(void)

{
  FUN_1000a450(1);
  return;
}



/* ==== FUN_1000a440 @ 1000a440 ==== 
 * signature: undefined __stdcall FUN_1000a440(void)
 * body: 1000a440-1000a440
 */

void FUN_1000a440(void)

{
  FUN_1000a450(1);
  return;
}



/* ==== FUN_1000a442 @ 1000a442 ==== 
 * signature: undefined FUN_1000a442(void)
 * body: 1000a442-1000a44a
 */

void FUN_1000a442(void)

{
  int unaff_retaddr;
  
  FUN_1000a450(unaff_retaddr);
  return;
}



/* ==== FUN_1000a44b @ 1000a44b ==== 
 * signature: undefined FUN_1000a44b(void)
 * body: 1000a44b-1000a44f
 */

int FUN_1000a44b(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iStack_4;
  
  iVar4 = 0;
  iStack_4 = 0;
  iVar3 = 0;
  FUN_10006410(2);
  if (0 < DAT_100153a0) {
    do {
      iVar2 = *(int *)(DAT_1001439c + iVar4 * 4);
      if ((iVar2 != 0) && ((*(byte *)(iVar2 + 0xc) & 0x83) != 0)) {
        FUN_100064f0(iVar4,iVar2);
        piVar1 = *(int **)(DAT_1001439c + iVar4 * 4);
        if ((piVar1[3] & 0x83U) != 0) {
          if (param_1 == 1) {
            iVar2 = FUN_1000a390(piVar1);
            if (iVar2 != -1) {
              iStack_4 = iStack_4 + 1;
            }
          }
          else if (((param_1 == 0) && ((piVar1[3] & 2U) != 0)) &&
                  (iVar2 = FUN_1000a390(piVar1), iVar2 == -1)) {
            iVar3 = -1;
          }
        }
        FUN_10006560(iVar4,*(int *)(DAT_1001439c + iVar4 * 4));
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < DAT_100153a0);
  }
  FUN_10006490(2);
  if (param_1 != 1) {
    iStack_4 = iVar3;
  }
  return iStack_4;
}



/* ==== FUN_1000a450 @ 1000a450 ==== 
 * signature: int __stdcall FUN_1000a450(int param_1)
 * body: 1000a450-1000a450
 */

int FUN_1000a450(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iStack_4;
  
  iVar4 = 0;
  iStack_4 = 0;
  iVar3 = 0;
  FUN_10006410(2);
  if (0 < DAT_100153a0) {
    do {
      iVar2 = *(int *)(DAT_1001439c + iVar4 * 4);
      if ((iVar2 != 0) && ((*(byte *)(iVar2 + 0xc) & 0x83) != 0)) {
        FUN_100064f0(iVar4,iVar2);
        piVar1 = *(int **)(DAT_1001439c + iVar4 * 4);
        if ((piVar1[3] & 0x83U) != 0) {
          if (param_1 == 1) {
            iVar2 = FUN_1000a390(piVar1);
            if (iVar2 != -1) {
              iStack_4 = iStack_4 + 1;
            }
          }
          else if (((param_1 == 0) && ((piVar1[3] & 2U) != 0)) &&
                  (iVar2 = FUN_1000a390(piVar1), iVar2 == -1)) {
            iVar3 = -1;
          }
        }
        FUN_10006560(iVar4,*(int *)(DAT_1001439c + iVar4 * 4));
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < DAT_100153a0);
  }
  FUN_10006490(2);
  if (param_1 != 1) {
    iStack_4 = iVar3;
  }
  return iStack_4;
}



/* ==== FUN_1000a451 @ 1000a451 ==== 
 * signature: undefined FUN_1000a451(void)
 * body: 1000a451-1000a50a
 */

int FUN_1000a451(undefined4 param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = 0;
  iVar5 = 0;
  iVar3 = 0;
  FUN_10006410(2);
  if (0 < DAT_100153a0) {
    do {
      iVar2 = *(int *)(DAT_1001439c + iVar4 * 4);
      if ((iVar2 != 0) && ((*(byte *)(iVar2 + 0xc) & 0x83) != 0)) {
        FUN_100064f0(iVar4,iVar2);
        piVar1 = *(int **)(DAT_1001439c + iVar4 * 4);
        if ((piVar1[3] & 0x83U) != 0) {
          if (param_2 == 1) {
            iVar2 = FUN_1000a390(piVar1);
            if (iVar2 != -1) {
              iVar5 = iVar5 + 1;
            }
          }
          else if (((param_2 == 0) && ((piVar1[3] & 2U) != 0)) &&
                  (iVar2 = FUN_1000a390(piVar1), iVar2 == -1)) {
            iVar3 = -1;
          }
        }
        FUN_10006560(iVar4,*(int *)(DAT_1001439c + iVar4 * 4));
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < DAT_100153a0);
  }
  FUN_10006490(2);
  if (param_2 != 1) {
    iVar5 = iVar3;
  }
  return iVar5;
}



/* ==== FUN_1000a50b @ 1000a50b ==== 
 * signature: undefined FUN_1000a50b(void)
 * body: 1000a50b-1000a50f
 */

void FUN_1000a50b(uint param_1)

{
  DWORD *pDVar1;
  uint *puVar2;
  int iVar3;
  
  pDVar1 = FUN_1000a5a0();
  iVar3 = 0;
  *pDVar1 = param_1;
  puVar2 = &DAT_100130a0;
  do {
    if (param_1 == *puVar2) {
      pDVar1 = FUN_1000a590();
      *pDVar1 = *(DWORD *)(&DAT_100130a4 + iVar3 * 8);
      return;
    }
    puVar2 = puVar2 + 2;
    iVar3 = iVar3 + 1;
  } while (puVar2 < &DAT_10013208);
  if ((0x12 < param_1) && (param_1 < 0x25)) {
    pDVar1 = FUN_1000a590();
    *pDVar1 = 0xd;
    return;
  }
  if ((0xbb < param_1) && (param_1 < 0xcb)) {
    pDVar1 = FUN_1000a590();
    *pDVar1 = 8;
    return;
  }
  pDVar1 = FUN_1000a590();
  *pDVar1 = 0x16;
  return;
}



/* ==== FUN_1000a510 @ 1000a510 ==== 
 * signature: undefined __cdecl FUN_1000a510(uint param_1)
 * body: 1000a510-1000a582
 */

void __cdecl FUN_1000a510(uint param_1)

{
  DWORD *pDVar1;
  uint *puVar2;
  int iVar3;
  
  pDVar1 = FUN_1000a5a0();
  iVar3 = 0;
  *pDVar1 = param_1;
  puVar2 = &DAT_100130a0;
  do {
    if (param_1 == *puVar2) {
      pDVar1 = FUN_1000a590();
      *pDVar1 = *(DWORD *)(&DAT_100130a4 + iVar3 * 8);
      return;
    }
    puVar2 = puVar2 + 2;
    iVar3 = iVar3 + 1;
  } while (puVar2 < &DAT_10013208);
  if ((0x12 < param_1) && (param_1 < 0x25)) {
    pDVar1 = FUN_1000a590();
    *pDVar1 = 0xd;
    return;
  }
  if ((0xbb < param_1) && (param_1 < 0xcb)) {
    pDVar1 = FUN_1000a590();
    *pDVar1 = 8;
    return;
  }
  pDVar1 = FUN_1000a590();
  *pDVar1 = 0x16;
  return;
}



/* ==== FUN_1000a583 @ 1000a583 ==== 
 * signature: undefined FUN_1000a583(void)
 * body: 1000a583-1000a58f
 */

DWORD * FUN_1000a583(void)

{
  DWORD *pDVar1;
  
  pDVar1 = FUN_10006120();
  return pDVar1 + 2;
}



/* ==== FUN_1000a590 @ 1000a590 ==== 
 * signature: DWORD * __stdcall FUN_1000a590(void)
 * body: 1000a590-1000a598
 */

DWORD * FUN_1000a590(void)

{
  DWORD *pDVar1;
  
  pDVar1 = FUN_10006120();
  return pDVar1 + 2;
}



/* ==== FUN_1000a599 @ 1000a599 ==== 
 * signature: undefined FUN_1000a599(void)
 * body: 1000a599-1000a59f
 */

DWORD * FUN_1000a599(void)

{
  DWORD *pDVar1;
  
  pDVar1 = FUN_10006120();
  return pDVar1 + 3;
}



/* ==== FUN_1000a5a0 @ 1000a5a0 ==== 
 * signature: DWORD * __stdcall FUN_1000a5a0(void)
 * body: 1000a5a0-1000a5a8
 */

DWORD * FUN_1000a5a0(void)

{
  DWORD *pDVar1;
  
  pDVar1 = FUN_10006120();
  return pDVar1 + 3;
}



/* ==== FUN_1000a5a9 @ 1000a5a9 ==== 
 * signature: undefined FUN_1000a5a9(void)
 * body: 1000a5a9-1000a5af
 */

undefined4 FUN_1000a5a9(void)

{
  int *piVar1;
  uint uVar2;
  
  if (DAT_10014224 == 0) {
    PTR_PTR_10013ab4 = (undefined *)&PTR_DAT_10013a08;
    FUN_1000a9e0(DAT_10014268);
    FUN_10004eb0((undefined *)DAT_10014268);
    DAT_10014268 = (int *)0x0;
    return 0;
  }
  piVar1 = FUN_10008b30(1,0xac);
  if (piVar1 == (int *)0x0) {
    return 1;
  }
  uVar2 = FUN_1000a660((char *)piVar1);
  if (uVar2 != 0) {
    FUN_1000a9e0(piVar1);
    FUN_10004eb0((undefined *)piVar1);
    return 1;
  }
  PTR_PTR_10013ab4 = (undefined *)piVar1;
  FUN_1000a9e0(DAT_10014268);
  FUN_10004eb0((undefined *)DAT_10014268);
  DAT_10014268 = piVar1;
  return 0;
}



/* ==== FUN_1000a5b0 @ 1000a5b0 ==== 
 * signature: undefined4 __stdcall FUN_1000a5b0(void)
 * body: 1000a5b0-1000a65d
 */

undefined4 FUN_1000a5b0(void)

{
  int *piVar1;
  uint uVar2;
  
  if (DAT_10014224 == 0) {
    PTR_PTR_10013ab4 = (undefined *)&PTR_DAT_10013a08;
    FUN_1000a9e0(DAT_10014268);
    FUN_10004eb0((undefined *)DAT_10014268);
    DAT_10014268 = (int *)0x0;
    return 0;
  }
  piVar1 = FUN_10008b30(1,0xac);
  if (piVar1 == (int *)0x0) {
    return 1;
  }
  uVar2 = FUN_1000a660((char *)piVar1);
  if (uVar2 != 0) {
    FUN_1000a9e0(piVar1);
    FUN_10004eb0((undefined *)piVar1);
    return 1;
  }
  PTR_PTR_10013ab4 = (undefined *)piVar1;
  FUN_1000a9e0(DAT_10014268);
  FUN_10004eb0((undefined *)DAT_10014268);
  DAT_10014268 = piVar1;
  return 0;
}



/* ==== FUN_1000a660 @ 1000a660 ==== 
 * signature: uint __cdecl FUN_1000a660(char * param_1)
 * body: 1000a660-1000a9d0
 */

uint __cdecl FUN_1000a660(char *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  uint uVar34;
  uint uVar35;
  uint uVar36;
  uint uVar37;
  uint uVar38;
  uint uVar39;
  uint uVar40;
  uint uVar41;
  uint uVar42;
  uint uVar43;
  char *pcVar44;
  
  uVar40 = (uint)DAT_100142a6;
  pcVar44 = (char *)(uint)DAT_100142a8;
  if (param_1 == (char *)0x0) {
    return 0xffffffff;
  }
  uVar1 = FUN_1000bcd0(1,uVar40,0x31,param_1 + 4);
  uVar2 = FUN_1000bcd0(1,uVar40,0x32,param_1 + 8);
  uVar3 = FUN_1000bcd0(1,uVar40,0x33,param_1 + 0xc);
  uVar4 = FUN_1000bcd0(1,uVar40,0x34,param_1 + 0x10);
  uVar5 = FUN_1000bcd0(1,uVar40,0x35,param_1 + 0x14);
  uVar6 = FUN_1000bcd0(1,uVar40,0x36,param_1 + 0x18);
  uVar7 = FUN_1000bcd0(1,uVar40,0x37,param_1);
  uVar8 = FUN_1000bcd0(1,uVar40,0x2a,param_1 + 0x20);
  uVar9 = FUN_1000bcd0(1,uVar40,0x2b,param_1 + 0x24);
  uVar10 = FUN_1000bcd0(1,uVar40,0x2c,param_1 + 0x28);
  uVar11 = FUN_1000bcd0(1,uVar40,0x2d,param_1 + 0x2c);
  uVar12 = FUN_1000bcd0(1,uVar40,0x2e,param_1 + 0x30);
  uVar13 = FUN_1000bcd0(1,uVar40,0x2f,param_1 + 0x34);
  uVar14 = FUN_1000bcd0(1,uVar40,0x30,param_1 + 0x1c);
  uVar15 = FUN_1000bcd0(1,uVar40,0x44,param_1 + 0x38);
  uVar16 = FUN_1000bcd0(1,uVar40,0x45,param_1 + 0x3c);
  uVar17 = FUN_1000bcd0(1,uVar40,0x46,param_1 + 0x40);
  uVar18 = FUN_1000bcd0(1,uVar40,0x47,param_1 + 0x44);
  uVar19 = FUN_1000bcd0(1,uVar40,0x48,param_1 + 0x48);
  uVar20 = FUN_1000bcd0(1,uVar40,0x49,param_1 + 0x4c);
  uVar21 = FUN_1000bcd0(1,uVar40,0x4a,param_1 + 0x50);
  uVar22 = FUN_1000bcd0(1,uVar40,0x4b,param_1 + 0x54);
  uVar23 = FUN_1000bcd0(1,uVar40,0x4c,param_1 + 0x58);
  uVar24 = FUN_1000bcd0(1,uVar40,0x4d,param_1 + 0x5c);
  uVar25 = FUN_1000bcd0(1,uVar40,0x4e,param_1 + 0x60);
  uVar26 = FUN_1000bcd0(1,uVar40,0x4f,param_1 + 100);
  uVar27 = FUN_1000bcd0(1,uVar40,0x38,param_1 + 0x68);
  uVar28 = FUN_1000bcd0(1,uVar40,0x39,param_1 + 0x6c);
  uVar29 = FUN_1000bcd0(1,uVar40,0x3a,param_1 + 0x70);
  uVar30 = FUN_1000bcd0(1,uVar40,0x3b,param_1 + 0x74);
  uVar31 = FUN_1000bcd0(1,uVar40,0x3c,param_1 + 0x78);
  uVar32 = FUN_1000bcd0(1,uVar40,0x3d,param_1 + 0x7c);
  uVar33 = FUN_1000bcd0(1,uVar40,0x3e,param_1 + 0x80);
  uVar34 = FUN_1000bcd0(1,uVar40,0x3f,param_1 + 0x84);
  uVar35 = FUN_1000bcd0(1,uVar40,0x40,param_1 + 0x88);
  uVar36 = FUN_1000bcd0(1,uVar40,0x41,param_1 + 0x8c);
  uVar37 = FUN_1000bcd0(1,uVar40,0x42,param_1 + 0x90);
  uVar38 = FUN_1000bcd0(1,uVar40,0x43,param_1 + 0x94);
  uVar39 = FUN_1000bcd0(1,uVar40,0x28,param_1 + 0x98);
  uVar40 = FUN_1000bcd0(1,uVar40,0x29,param_1 + 0x9c);
  uVar41 = FUN_1000bcd0(1,(LCID)pcVar44,0x1f,param_1 + 0xa0);
  uVar42 = FUN_1000bcd0(1,(LCID)pcVar44,0x20,param_1 + 0xa4);
  uVar43 = FUN_1000ac20(pcVar44,(int)param_1);
  return uVar1 | uVar2 | uVar3 | uVar4 | uVar5 | uVar6 | uVar7 | uVar8 | uVar9 | uVar10 | uVar11 |
         uVar12 | uVar13 | uVar14 | uVar15 | uVar16 | uVar17 | uVar18 | uVar19 | uVar20 | uVar21 |
         uVar22 | uVar23 | uVar24 | uVar25 | uVar26 | uVar27 | uVar28 | uVar29 | uVar30 | uVar31 |
         uVar32 | uVar33 | uVar34 | uVar35 | uVar36 | uVar37 | uVar38 | uVar39 | uVar40 | uVar41 |
         uVar42 | uVar43;
}



/* ==== FUN_1000a9e0 @ 1000a9e0 ==== 
 * signature: undefined __cdecl FUN_1000a9e0(undefined4 * param_1)
 * body: 1000a9e0-1000ac12
 */

void __cdecl FUN_1000a9e0(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    FUN_10004eb0((undefined *)param_1[1]);
    FUN_10004eb0((undefined *)param_1[2]);
    FUN_10004eb0((undefined *)param_1[3]);
    FUN_10004eb0((undefined *)param_1[4]);
    FUN_10004eb0((undefined *)param_1[5]);
    FUN_10004eb0((undefined *)param_1[6]);
    FUN_10004eb0((undefined *)*param_1);
    FUN_10004eb0((undefined *)param_1[8]);
    FUN_10004eb0((undefined *)param_1[9]);
    FUN_10004eb0((undefined *)param_1[10]);
    FUN_10004eb0((undefined *)param_1[0xb]);
    FUN_10004eb0((undefined *)param_1[0xc]);
    FUN_10004eb0((undefined *)param_1[0xd]);
    FUN_10004eb0((undefined *)param_1[7]);
    FUN_10004eb0((undefined *)param_1[0xe]);
    FUN_10004eb0((undefined *)param_1[0xf]);
    FUN_10004eb0((undefined *)param_1[0x10]);
    FUN_10004eb0((undefined *)param_1[0x11]);
    FUN_10004eb0((undefined *)param_1[0x12]);
    FUN_10004eb0((undefined *)param_1[0x13]);
    FUN_10004eb0((undefined *)param_1[0x14]);
    FUN_10004eb0((undefined *)param_1[0x15]);
    FUN_10004eb0((undefined *)param_1[0x16]);
    FUN_10004eb0((undefined *)param_1[0x17]);
    FUN_10004eb0((undefined *)param_1[0x18]);
    FUN_10004eb0((undefined *)param_1[0x19]);
    FUN_10004eb0((undefined *)param_1[0x1a]);
    FUN_10004eb0((undefined *)param_1[0x1b]);
    FUN_10004eb0((undefined *)param_1[0x1c]);
    FUN_10004eb0((undefined *)param_1[0x1d]);
    FUN_10004eb0((undefined *)param_1[0x1e]);
    FUN_10004eb0((undefined *)param_1[0x1f]);
    FUN_10004eb0((undefined *)param_1[0x20]);
    FUN_10004eb0((undefined *)param_1[0x21]);
    FUN_10004eb0((undefined *)param_1[0x22]);
    FUN_10004eb0((undefined *)param_1[0x23]);
    FUN_10004eb0((undefined *)param_1[0x24]);
    FUN_10004eb0((undefined *)param_1[0x25]);
    FUN_10004eb0((undefined *)param_1[0x26]);
    FUN_10004eb0((undefined *)param_1[0x27]);
    FUN_10004eb0((undefined *)param_1[0x28]);
    FUN_10004eb0((undefined *)param_1[0x29]);
    FUN_10004eb0((undefined *)param_1[0x2a]);
  }
  return;
}



/* ==== FUN_1000ac20 @ 1000ac20 ==== 
 * signature: uint __cdecl FUN_1000ac20(char * param_1, int param_2)
 * body: 1000ac20-1000ad15
 */

uint __cdecl FUN_1000ac20(char *param_1,int param_2)

{
  char *pcVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined1 *puVar6;
  char *pcVar7;
  char *pcVar8;
  int local_8;
  int local_4;
  
  pcVar7 = param_1;
  local_4 = 0;
  local_8 = 0;
  uVar3 = FUN_1000bcd0(0,(LCID)param_1,0x23,(char *)&local_4);
  uVar4 = FUN_1000bcd0(0,(LCID)pcVar7,0x25,(char *)&local_8);
  uVar5 = FUN_1000bcd0(1,(LCID)pcVar7,0x1e,(char *)&param_1);
  uVar5 = uVar3 | uVar4 | uVar5;
  if (uVar5 != 0) {
    return uVar5;
  }
  puVar6 = (undefined1 *)FUN_10004f20(0xd);
  *(undefined1 **)(param_2 + 0xa8) = puVar6;
  if (local_4 == 0) {
    *puVar6 = 0x68;
    pcVar7 = puVar6 + 1;
    if (local_8 == 0) goto LAB_1000acbc;
    *pcVar7 = 'h';
  }
  else {
    *puVar6 = 0x48;
    pcVar7 = puVar6 + 1;
    if (local_8 == 0) goto LAB_1000acbc;
    *pcVar7 = 'H';
  }
  pcVar7 = puVar6 + 2;
LAB_1000acbc:
  cVar2 = *param_1;
  pcVar8 = param_1;
  while (cVar2 != '\0') {
    *pcVar7 = cVar2;
    pcVar1 = pcVar8 + 1;
    pcVar7 = pcVar7 + 1;
    pcVar8 = pcVar8 + 1;
    cVar2 = *pcVar1;
  }
  *pcVar7 = 'm';
  pcVar8 = pcVar7 + 1;
  if (local_8 != 0) {
    *pcVar8 = 'm';
    pcVar8 = pcVar7 + 2;
  }
  cVar2 = *param_1;
  pcVar7 = param_1;
  while (cVar2 != '\0') {
    *pcVar8 = cVar2;
    pcVar1 = pcVar7 + 1;
    pcVar8 = pcVar8 + 1;
    pcVar7 = pcVar7 + 1;
    cVar2 = *pcVar1;
  }
  *pcVar8 = 's';
  pcVar8[1] = 's';
  pcVar8[2] = '\0';
  FUN_10004eb0(param_1);
  return 0;
}



/* ==== FUN_1000ad20 @ 1000ad20 ==== 
 * signature: undefined4 __stdcall FUN_1000ad20(void)
 * body: 1000ad20-1000af15
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_1000ad20(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  
  uVar5 = (uint)DAT_100142a2;
  if (DAT_10014220 == 0) {
    FUN_10004eb0(DAT_1001426c);
    FUN_10004eb0(DAT_10014270);
    FUN_10004eb0(DAT_10014274);
    DAT_1001426c = (undefined *)0x0;
    DAT_10014270 = (undefined *)0x0;
    DAT_10014274 = (char *)0x0;
    uVar4 = FUN_10004f20(2);
    *(undefined4 *)PTR_PTR_10013af0 = uVar4;
    if (*(undefined2 **)PTR_PTR_10013af0 == (undefined2 *)0x0) {
      return 0xffffffff;
    }
    **(undefined2 **)PTR_PTR_10013af0 = 0x2e;
    uVar4 = FUN_10004f20(2);
    *(undefined4 *)(PTR_PTR_10013af0 + 4) = uVar4;
    if (*(undefined1 **)(PTR_PTR_10013af0 + 4) == (undefined1 *)0x0) {
      return 0xffffffff;
    }
    **(undefined1 **)(PTR_PTR_10013af0 + 4) = 0;
    uVar4 = FUN_10004f20(2);
    *(undefined4 *)(PTR_PTR_10013af0 + 8) = uVar4;
    if (*(undefined1 **)(PTR_PTR_10013af0 + 8) == (undefined1 *)0x0) {
      return 0xffffffff;
    }
    **(undefined1 **)(PTR_PTR_10013af0 + 8) = 0;
  }
  else {
    iVar1 = FUN_1000bcd0(1,uVar5,0xe,(char *)&DAT_1001426c);
    iVar2 = FUN_1000bcd0(1,uVar5,0xf,(char *)&DAT_10014270);
    iVar3 = FUN_1000bcd0(1,uVar5,0x10,(char *)&DAT_10014274);
    FUN_1000af20(DAT_10014274);
    if ((iVar1 != 0 || iVar2 != 0) || iVar3 != 0) {
      FUN_10004eb0(DAT_1001426c);
      FUN_10004eb0(DAT_10014270);
      FUN_10004eb0(DAT_10014274);
      DAT_1001426c = (undefined *)0x0;
      DAT_10014270 = (undefined *)0x0;
      DAT_10014274 = (char *)0x0;
      return 0xffffffff;
    }
    if (*(undefined **)PTR_PTR_10013af0 != &DAT_10013ab8) {
      FUN_10004eb0(*(undefined **)PTR_PTR_10013af0);
      FUN_10004eb0(*(undefined **)(PTR_PTR_10013af0 + 4));
      FUN_10004eb0(*(undefined **)(PTR_PTR_10013af0 + 8));
    }
    *(undefined **)PTR_PTR_10013af0 = DAT_1001426c;
    *(undefined **)(PTR_PTR_10013af0 + 4) = DAT_10014270;
    *(char **)(PTR_PTR_10013af0 + 8) = DAT_10014274;
  }
  _DAT_100129e0 = 1;
  DAT_100129dc = **(undefined1 **)PTR_PTR_10013af0;
  return 0;
}



/* ==== FUN_1000af20 @ 1000af20 ==== 
 * signature: undefined __cdecl FUN_1000af20(char * param_1)
 * body: 1000af20-1000af52
 */

void __cdecl FUN_1000af20(char *param_1)

{
  char *pcVar1;
  char cVar2;
  char *pcVar3;
  
  cVar2 = *param_1;
  do {
    if (cVar2 == '\0') {
      return;
    }
    if ((cVar2 < '0') || ('9' < cVar2)) {
      pcVar3 = param_1;
      if (cVar2 != ';') goto LAB_1000af36;
      do {
        *pcVar3 = pcVar3[1];
        pcVar1 = pcVar3 + 1;
        pcVar3 = pcVar3 + 1;
      } while (*pcVar1 != '\0');
    }
    else {
      *param_1 = cVar2 + -0x30;
LAB_1000af36:
      param_1 = param_1 + 1;
    }
    cVar2 = *param_1;
  } while( true );
}



/* ==== FUN_1000af60 @ 1000af60 ==== 
 * signature: undefined4 __stdcall FUN_1000af60(void)
 * body: 1000af60-1000b04e
 */

undefined4 FUN_1000af60(void)

{
  int *piVar1;
  uint uVar2;
  
  if (DAT_1001421c == 0) {
    PTR_DAT_10013ac0 = *(undefined **)PTR_PTR_10013af0;
    PTR_DAT_10013ac4 = *(undefined **)(PTR_PTR_10013af0 + 4);
    PTR_DAT_10013ac8 = *(undefined **)(PTR_PTR_10013af0 + 8);
    PTR_PTR_10013af0 = (undefined *)&PTR_DAT_10013ac0;
    FUN_1000b1a0((int)DAT_10014278);
    FUN_10004eb0((undefined *)DAT_10014278);
    DAT_10014278 = (int *)0x0;
    return 0;
  }
  piVar1 = FUN_10008b30(1,0x30);
  if (piVar1 == (int *)0x0) {
    return 1;
  }
  uVar2 = FUN_1000b050((int)piVar1);
  if (uVar2 != 0) {
    FUN_1000b1a0((int)piVar1);
    FUN_10004eb0((undefined *)piVar1);
    return 1;
  }
  *piVar1 = *(int *)PTR_PTR_10013af0;
  piVar1[1] = *(int *)(PTR_PTR_10013af0 + 4);
  piVar1[2] = *(int *)(PTR_PTR_10013af0 + 8);
  PTR_PTR_10013af0 = (undefined *)piVar1;
  FUN_1000b1a0((int)DAT_10014278);
  FUN_10004eb0((undefined *)DAT_10014278);
  DAT_10014278 = piVar1;
  return 0;
}



/* ==== FUN_1000b050 @ 1000b050 ==== 
 * signature: uint __cdecl FUN_1000b050(int param_1)
 * body: 1000b050-1000b19a
 */

uint __cdecl FUN_1000b050(int param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  
  uVar15 = (uint)DAT_1001429c;
  if (param_1 == 0) {
    return 0xffffffff;
  }
  uVar1 = FUN_1000bcd0(1,uVar15,0x15,(char *)(param_1 + 0xc));
  uVar2 = FUN_1000bcd0(1,uVar15,0x14,(char *)(param_1 + 0x10));
  uVar3 = FUN_1000bcd0(1,uVar15,0x16,(char *)(param_1 + 0x14));
  uVar4 = FUN_1000bcd0(1,uVar15,0x17,(char *)(param_1 + 0x18));
  uVar5 = FUN_1000bcd0(1,uVar15,0x18,(char *)(param_1 + 0x1c));
  FUN_1000af20(*(char **)(param_1 + 0x1c));
  uVar6 = FUN_1000bcd0(1,uVar15,0x50,(char *)(param_1 + 0x20));
  uVar7 = FUN_1000bcd0(1,uVar15,0x51,(char *)(param_1 + 0x24));
  uVar8 = FUN_1000bcd0(0,uVar15,0x1a,(char *)(param_1 + 0x28));
  uVar9 = FUN_1000bcd0(0,uVar15,0x19,(char *)(param_1 + 0x29));
  uVar10 = FUN_1000bcd0(0,uVar15,0x54,(char *)(param_1 + 0x2a));
  uVar11 = FUN_1000bcd0(0,uVar15,0x55,(char *)(param_1 + 0x2b));
  uVar12 = FUN_1000bcd0(0,uVar15,0x56,(char *)(param_1 + 0x2c));
  uVar13 = FUN_1000bcd0(0,uVar15,0x57,(char *)(param_1 + 0x2d));
  uVar14 = FUN_1000bcd0(0,uVar15,0x52,(char *)(param_1 + 0x2e));
  uVar15 = FUN_1000bcd0(0,uVar15,0x53,(char *)(param_1 + 0x2f));
  return uVar1 | uVar2 | uVar3 | uVar4 | uVar5 | uVar6 | uVar7 | uVar8 | uVar9 | uVar10 | uVar11 |
         uVar12 | uVar13 | uVar14 | uVar15;
}



/* ==== FUN_1000b1a0 @ 1000b1a0 ==== 
 * signature: undefined __cdecl FUN_1000b1a0(int param_1)
 * body: 1000b1a0-1000b205
 */

void __cdecl FUN_1000b1a0(int param_1)

{
  if ((param_1 != 0) && (*(undefined **)(param_1 + 0xc) != &DAT_100142c0)) {
    FUN_10004eb0(*(undefined **)(param_1 + 0xc));
    FUN_10004eb0(*(undefined **)(param_1 + 0x10));
    FUN_10004eb0(*(undefined **)(param_1 + 0x14));
    FUN_10004eb0(*(undefined **)(param_1 + 0x18));
    FUN_10004eb0(*(undefined **)(param_1 + 0x1c));
    FUN_10004eb0(*(undefined **)(param_1 + 0x20));
    FUN_10004eb0(*(undefined **)(param_1 + 0x24));
  }
  return;
}



/* ==== FUN_1000b210 @ 1000b210 ==== 
 * signature: undefined4 __stdcall FUN_1000b210(void)
 * body: 1000b210-1000b4c9
 */

undefined4 FUN_1000b210(void)

{
  BYTE *pBVar1;
  LPWORD pWVar2;
  LPWORD pWVar3;
  int iVar4;
  BOOL BVar5;
  uint uVar6;
  BYTE *pBVar7;
  LPCWSTR pWVar8;
  undefined2 *puVar9;
  LPCWSTR pWVar10;
  LPCSTR pCVar11;
  undefined2 *local_1c;
  undefined2 *local_18;
  _cpinfo local_14;
  
  pCVar11 = (LPCSTR)0x0;
  pWVar10 = (LPCWSTR)0x0;
  if (DAT_10014218 == 0) {
    PTR_DAT_100129e8 = &DAT_100129f2;
    PTR_DAT_100129ec = &DAT_100129f2;
    FUN_10004eb0((undefined *)DAT_1001427c);
    FUN_10004eb0((undefined *)DAT_10014280);
    DAT_1001427c = (undefined2 *)0x0;
    DAT_10014280 = (undefined2 *)0x0;
    return 0;
  }
  if ((DAT_10014228 != 0) ||
     (iVar4 = FUN_1000bcd0(0,(uint)DAT_10014294,0xb,(char *)&DAT_10014228), iVar4 == 0)) {
    local_18 = (undefined2 *)FUN_10004f20(0x202);
    local_1c = (undefined2 *)FUN_10004f20(0x202);
    pCVar11 = (LPCSTR)FUN_10004f20(0x101);
    pWVar10 = (LPCWSTR)FUN_10004f20(0x202);
    if ((local_18 != (undefined2 *)0x0) &&
       (((local_1c != (undefined2 *)0x0 && (pCVar11 != (LPCSTR)0x0)) && (pWVar10 != (LPCWSTR)0x0))))
    {
      iVar4 = 0;
      do {
        pCVar11[iVar4] = (CHAR)iVar4;
        iVar4 = iVar4 + 1;
      } while (iVar4 < 0x100);
      BVar5 = GetCPInfo(DAT_10014228,&local_14);
      if ((BVar5 != 0) && (local_14.MaxCharSize < 3)) {
        DAT_100129d8 = local_14.MaxCharSize & 0xffff;
        if ((1 < DAT_100129d8) && (local_14.LeadByte[0] != '\0')) {
          pBVar7 = local_14.LeadByte + 1;
          do {
            if (*pBVar7 == 0) break;
            uVar6 = (uint)pBVar7[-1];
            if (uVar6 <= *pBVar7) {
              do {
                pCVar11[uVar6] = '\0';
                uVar6 = uVar6 + 1;
              } while ((int)uVar6 <= (int)(uint)*pBVar7);
            }
            pBVar1 = pBVar7 + 1;
            pBVar7 = pBVar7 + 2;
          } while (*pBVar1 != 0);
        }
        pWVar2 = local_18 + 1;
        BVar5 = FUN_10009250(1,pCVar11,0x100,pWVar2,0,0);
        if (BVar5 != 0) {
          *local_18 = 0;
          iVar4 = 0;
          pWVar8 = pWVar10;
          do {
            *pWVar8 = (WCHAR)iVar4;
            pWVar8 = pWVar8 + 1;
            iVar4 = iVar4 + 1;
          } while (iVar4 < 0x100);
          pWVar3 = local_1c + 1;
          BVar5 = FUN_100090c0(1,pWVar10,0x100,pWVar3,0,0);
          if (BVar5 != 0) {
            *local_1c = 0;
            if ((1 < (int)DAT_100129d8) && (local_14.LeadByte[0] != '\0')) {
              pBVar7 = local_14.LeadByte + 1;
              do {
                if (*pBVar7 == 0) break;
                uVar6 = (uint)pBVar7[-1];
                if (uVar6 <= *pBVar7) {
                  puVar9 = local_18 + uVar6 + 1;
                  do {
                    *puVar9 = 0x8000;
                    uVar6 = uVar6 + 1;
                    puVar9 = puVar9 + 1;
                  } while ((int)uVar6 <= (int)(uint)*pBVar7);
                }
                pBVar1 = pBVar7 + 1;
                pBVar7 = pBVar7 + 2;
              } while (*pBVar1 != 0);
            }
            PTR_DAT_100129e8 = (undefined *)pWVar2;
            PTR_DAT_100129ec = (undefined *)pWVar3;
            if (DAT_1001427c != (undefined2 *)0x0) {
              FUN_10004eb0((undefined *)DAT_1001427c);
            }
            DAT_1001427c = local_18;
            if (DAT_10014280 != (undefined2 *)0x0) {
              FUN_10004eb0((undefined *)DAT_10014280);
            }
            DAT_10014280 = local_1c;
            FUN_10004eb0(pCVar11);
            FUN_10004eb0((undefined *)pWVar10);
            return 0;
          }
        }
      }
    }
  }
  FUN_10004eb0((undefined *)local_18);
  FUN_10004eb0((undefined *)local_1c);
  FUN_10004eb0(pCVar11);
  FUN_10004eb0((undefined *)pWVar10);
  return 1;
}



/* ==== FUN_1000b4d0 @ 1000b4d0 ==== 
 * signature: undefined4 __stdcall FUN_1000b4d0(void)
 * body: 1000b4d0-1000b4d2
 */

undefined4 FUN_1000b4d0(void)

{
  return 0;
}



/* ==== _strcspn @ 1000b4e0 ==== 
 * signature: size_t __cdecl _strcspn(char * _Str, char * _Control)
 * body: 1000b4e0-1000b51d
 * note: Library Function - Single Match  _strcspn  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _strcspn
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

size_t __cdecl _strcspn(char *_Str,char *_Control)

{
  byte bVar1;
  size_t sVar2;
  byte abStack_28 [32];
  
  abStack_28[0x1c] = 0;
  abStack_28[0x1d] = 0;
  abStack_28[0x1e] = 0;
  abStack_28[0x1f] = 0;
  abStack_28[0x18] = 0;
  abStack_28[0x19] = 0;
  abStack_28[0x1a] = 0;
  abStack_28[0x1b] = 0;
  abStack_28[0x14] = 0;
  abStack_28[0x15] = 0;
  abStack_28[0x16] = 0;
  abStack_28[0x17] = 0;
  abStack_28[0x10] = 0;
  abStack_28[0x11] = 0;
  abStack_28[0x12] = 0;
  abStack_28[0x13] = 0;
  abStack_28[0xc] = 0;
  abStack_28[0xd] = 0;
  abStack_28[0xe] = 0;
  abStack_28[0xf] = 0;
  abStack_28[8] = 0;
  abStack_28[9] = 0;
  abStack_28[10] = 0;
  abStack_28[0xb] = 0;
  abStack_28[4] = 0;
  abStack_28[5] = 0;
  abStack_28[6] = 0;
  abStack_28[7] = 0;
  abStack_28[0] = 0;
  abStack_28[1] = 0;
  abStack_28[2] = 0;
  abStack_28[3] = 0;
  while( true ) {
    bVar1 = *_Control;
    if (bVar1 == 0) break;
    _Control = _Control + 1;
    abStack_28[(int)(uint)bVar1 >> 3] = abStack_28[(int)(uint)bVar1 >> 3] | '\x01' << (bVar1 & 7);
  }
  sVar2 = 0xffffffff;
  do {
    sVar2 = sVar2 + 1;
    bVar1 = *_Str;
    if (bVar1 == 0) {
      return sVar2;
    }
    _Str = _Str + 1;
  } while ((abStack_28[(int)(uint)bVar1 >> 3] >> (bVar1 & 7) & 1) == 0);
  return sVar2;
}



/* ==== _strncmp @ 1000b520 ==== 
 * signature: int __cdecl _strncmp(char * _Str1, char * _Str2, size_t _MaxCount)
 * body: 1000b520-1000b557
 * note: Library Function - Single Match  _strncmp  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _strncmp
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

int __cdecl _strncmp(char *_Str1,char *_Str2,size_t _MaxCount)

{
  char cVar1;
  char cVar2;
  size_t sVar3;
  int iVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  
  uVar5 = 0;
  sVar3 = _MaxCount;
  pcVar6 = _Str1;
  if (_MaxCount != 0) {
    do {
      if (sVar3 == 0) break;
      sVar3 = sVar3 - 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    iVar4 = _MaxCount - sVar3;
    do {
      pcVar6 = _Str2;
      pcVar7 = _Str1;
      if (iVar4 == 0) break;
      iVar4 = iVar4 + -1;
      pcVar7 = _Str1 + 1;
      pcVar6 = _Str2 + 1;
      cVar2 = *_Str1;
      cVar1 = *_Str2;
      _Str2 = pcVar6;
      _Str1 = pcVar7;
    } while (cVar1 == cVar2);
    uVar5 = 0;
    if ((byte)pcVar6[-1] <= (byte)pcVar7[-1]) {
      if (pcVar6[-1] == pcVar7[-1]) {
        return 0;
      }
      uVar5 = 0xfffffffe;
    }
    uVar5 = ~uVar5;
  }
  return uVar5;
}



/* ==== _strpbrk @ 1000b560 ==== 
 * signature: char * __cdecl _strpbrk(char * _Str, char * _Control)
 * body: 1000b560-1000b599
 * note: Library Function - Single Match  _strpbrk  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _strpbrk
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

char * __cdecl _strpbrk(char *_Str,char *_Control)

{
  byte bVar1;
  byte *pbVar2;
  byte abStack_28 [32];
  
  abStack_28[0x1c] = 0;
  abStack_28[0x1d] = 0;
  abStack_28[0x1e] = 0;
  abStack_28[0x1f] = 0;
  abStack_28[0x18] = 0;
  abStack_28[0x19] = 0;
  abStack_28[0x1a] = 0;
  abStack_28[0x1b] = 0;
  abStack_28[0x14] = 0;
  abStack_28[0x15] = 0;
  abStack_28[0x16] = 0;
  abStack_28[0x17] = 0;
  abStack_28[0x10] = 0;
  abStack_28[0x11] = 0;
  abStack_28[0x12] = 0;
  abStack_28[0x13] = 0;
  abStack_28[0xc] = 0;
  abStack_28[0xd] = 0;
  abStack_28[0xe] = 0;
  abStack_28[0xf] = 0;
  abStack_28[8] = 0;
  abStack_28[9] = 0;
  abStack_28[10] = 0;
  abStack_28[0xb] = 0;
  abStack_28[4] = 0;
  abStack_28[5] = 0;
  abStack_28[6] = 0;
  abStack_28[7] = 0;
  abStack_28[0] = 0;
  abStack_28[1] = 0;
  abStack_28[2] = 0;
  abStack_28[3] = 0;
  while( true ) {
    bVar1 = *_Control;
    if (bVar1 == 0) break;
    _Control = _Control + 1;
    abStack_28[(int)(uint)bVar1 >> 3] = abStack_28[(int)(uint)bVar1 >> 3] | '\x01' << (bVar1 & 7);
  }
  do {
    pbVar2 = (byte *)_Str;
    bVar1 = *pbVar2;
    if (bVar1 == 0) {
      return (char *)0x0;
    }
    _Str = (char *)(pbVar2 + 1);
  } while ((abStack_28[(int)(uint)bVar1 >> 3] >> (bVar1 & 7) & 1) == 0);
  return (char *)pbVar2;
}



/* ==== FUN_1000b5a0 @ 1000b5a0 ==== 
 * signature: undefined __cdecl FUN_1000b5a0(int * param_1, int * param_2)
 * body: 1000b5a0-1000b857
 */

void __cdecl FUN_1000b5a0(int *param_1,int *param_2)

{
  ushort uVar1;
  int iVar2;
  ushort uVar3;
  ushort uVar4;
  int iVar5;
  ushort uVar6;
  ushort *puVar7;
  ushort *puVar8;
  short *local_20;
  int local_18;
  int local_14;
  int local_10;
  byte local_c;
  undefined1 uStack_b;
  undefined2 uStack_a;
  short local_8;
  undefined2 uStack_6;
  undefined2 local_4;
  ushort uStack_2;
  
  local_14 = 0;
  local_c = 0;
  uStack_b = 0;
  uStack_a = 0;
  local_8 = 0;
  uStack_6 = 0;
  uVar3 = *(ushort *)((int)param_2 + 10) & 0x7fff;
  uVar1 = *(ushort *)((int)param_1 + 10) & 0x7fff;
  uVar6 = (*(ushort *)((int)param_2 + 10) ^ *(ushort *)((int)param_1 + 10)) & 0x8000;
  uVar4 = uVar3 + uVar1;
  local_4 = 0;
  uStack_2 = 0;
  if (((0x7ffe < uVar1) || (0x7ffe < uVar3)) || (0xbffd < uVar4)) {
    param_1[1] = 0;
    *param_1 = 0;
    param_1[2] = (-(uint)(uVar6 != 0) & 0x80000000) + 0x7fff8000;
    return;
  }
  if (uVar4 < 0x3fc0) {
    param_1[2] = 0;
    param_1[1] = 0;
    *param_1 = 0;
    return;
  }
  if (((uVar1 == 0) && (uVar4 = uVar4 + 1, (param_1[2] & 0x7fffffffU) == 0)) &&
     ((param_1[1] == 0 && (*param_1 == 0)))) {
    *(undefined2 *)((int)param_1 + 10) = 0;
    return;
  }
  if (((uVar3 == 0) && (uVar4 = uVar4 + 1, (param_2[2] & 0x7fffffffU) == 0)) &&
     ((param_2[1] == 0 && (*param_2 == 0)))) {
    param_1[2] = 0;
    param_1[1] = 0;
    *param_1 = 0;
    return;
  }
  local_20 = &local_8;
  local_18 = 0;
  iVar5 = 5;
  do {
    if (0 < iVar5) {
      puVar8 = (ushort *)(param_2 + 2);
      puVar7 = (ushort *)(local_18 * 2 + (int)param_1);
      local_10 = iVar5;
      do {
        iVar2 = FUN_100095d0(*(uint *)(local_20 + -2),(uint)*puVar8 * (uint)*puVar7,
                             (uint *)(local_20 + -2));
        if (iVar2 != 0) {
          *local_20 = *local_20 + 1;
        }
        puVar7 = puVar7 + 1;
        puVar8 = puVar8 + -1;
        local_10 = local_10 + -1;
      } while (local_10 != 0);
    }
    local_20 = local_20 + 1;
    local_18 = local_18 + 1;
    iVar5 = iVar5 + -1;
  } while (0 < iVar5);
  uVar4 = uVar4 + 0xc002;
  while ((0 < (short)uVar4 && ((uStack_2 & 0x8000) == 0))) {
    FUN_10009670((uint *)&local_c);
    uVar4 = uVar4 - 1;
  }
  if ((short)uVar4 < 1) {
    uVar4 = uVar4 - 1;
    if ((short)uVar4 < 0) {
      iVar5 = -(int)(short)uVar4;
      uVar4 = uVar4 + (short)iVar5;
      do {
        if ((local_c & 1) != 0) {
          local_14 = local_14 + 1;
        }
        FUN_100096a0((uint *)&local_c);
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
    if (local_14 != 0) {
      local_c = local_c | 1;
    }
  }
  if ((0x8000 < CONCAT11(uStack_b,local_c)) ||
     (iVar2 = CONCAT22(local_4,uStack_6), iVar5 = CONCAT22(local_8,uStack_a),
     (CONCAT22(uStack_a,CONCAT11(uStack_b,local_c)) & 0x1ffff) == 0x18000)) {
    if (CONCAT22(local_8,uStack_a) == -1) {
      iVar5 = 0;
      if (CONCAT22(local_4,uStack_6) == -1) {
        if (uStack_2 == 0xffff) {
          uStack_2 = 0x8000;
          uVar4 = uVar4 + 1;
          iVar2 = 0;
          iVar5 = 0;
        }
        else {
          uStack_2 = uStack_2 + 1;
          iVar2 = 0;
          iVar5 = 0;
        }
      }
      else {
        iVar2 = CONCAT22(local_4,uStack_6) + 1;
      }
    }
    else {
      iVar5 = CONCAT22(local_8,uStack_a) + 1;
      iVar2 = CONCAT22(local_4,uStack_6);
    }
  }
  local_8 = (short)((uint)iVar5 >> 0x10);
  uStack_a = (undefined2)iVar5;
  local_4 = (undefined2)((uint)iVar2 >> 0x10);
  uStack_6 = (undefined2)iVar2;
  if (0x7ffe < uVar4) {
    param_1[1] = 0;
    *param_1 = 0;
    param_1[2] = (-(uint)(uVar6 != 0) & 0x80000000) + 0x7fff8000;
    return;
  }
  *(undefined2 *)param_1 = uStack_a;
  *(uint *)((int)param_1 + 2) = CONCAT22(uStack_6,local_8);
  *(uint *)((int)param_1 + 6) = CONCAT22(uStack_2,local_4);
  *(ushort *)((int)param_1 + 10) = uVar4 | uVar6;
  return;
}



/* ==== FUN_1000b860 @ 1000b860 ==== 
 * signature: undefined __cdecl FUN_1000b860(int * param_1, uint param_2, int param_3)
 * body: 1000b860-1000b8e9
 */

void __cdecl FUN_1000b860(int *param_1,uint param_2,int param_3)

{
  uint uVar1;
  undefined **ppuVar2;
  undefined **ppuVar3;
  undefined2 local_c;
  undefined4 uStack_a;
  undefined2 uStack_6;
  undefined *local_4;
  
  ppuVar3 = &PTR_DAT_10013aa0;
  if (param_2 != 0) {
    if ((int)param_2 < 0) {
      param_2 = -param_2;
      ppuVar3 = (undefined **)0x10013c00;
    }
    if (param_3 == 0) {
      *(undefined2 *)param_1 = 0;
    }
    while (param_2 != 0) {
      ppuVar3 = ppuVar3 + 0x15;
      uVar1 = param_2 & 7;
      param_2 = (int)param_2 >> 3;
      if (uVar1 != 0) {
        ppuVar2 = ppuVar3 + uVar1 * 3;
        if (0x7fff < *(ushort *)(ppuVar3 + uVar1 * 3)) {
          local_c = SUB42(*ppuVar2,0);
          uStack_a._0_2_ = (undefined2)((uint)*ppuVar2 >> 0x10);
          uStack_a._2_2_ = SUB42(ppuVar2[1],0);
          uStack_6 = (undefined2)((uint)ppuVar2[1] >> 0x10);
          local_4 = ppuVar2[2];
          uStack_a = CONCAT22(uStack_a._2_2_,(undefined2)uStack_a) + -1;
          ppuVar2 = (undefined **)&local_c;
        }
        FUN_1000b5a0(param_1,(int *)ppuVar2);
      }
    }
  }
  return;
}



/* ==== FUN_1000b8f0 @ 1000b8f0 ==== 
 * signature: undefined4 __stdcall FUN_1000b8f0(uint param_1)
 * body: 1000b8f0-1000b8f0
 */

undefined4 FUN_1000b8f0(uint param_1)

{
  undefined4 uVar1;
  
  if ((*(byte *)(param_1 + 0xc) & 0x40) != 0) {
    *(undefined4 *)(param_1 + 0xc) = 0;
    return 0xffffffff;
  }
  FUN_100064b0(param_1);
  uVar1 = FUN_1000b930((int *)param_1);
  FUN_10006520(param_1);
  return uVar1;
}



/* ==== FUN_1000b8f1 @ 1000b8f1 ==== 
 * signature: undefined FUN_1000b8f1(void)
 * body: 1000b8f1-1000b92c
 */

undefined4 FUN_1000b8f1(undefined4 param_1,int *param_2)

{
  undefined4 uVar1;
  
  if ((*(byte *)(param_2 + 3) & 0x40) != 0) {
    param_2[3] = 0;
    return 0xffffffff;
  }
  FUN_100064b0((uint)param_2);
  uVar1 = FUN_1000b930(param_2);
  FUN_10006520((uint)param_2);
  return uVar1;
}



/* ==== FUN_1000b92d @ 1000b92d ==== 
 * signature: undefined FUN_1000b92d(void)
 * body: 1000b92d-1000b92f
 */

undefined4 FUN_1000b92d(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0xffffffff;
  if ((*(byte *)(param_1 + 3) & 0x83) != 0) {
    uVar2 = FUN_1000a3d0(param_1);
    FUN_1000c2c0(param_1);
    iVar1 = FUN_1000c1c0(param_1[4]);
    if (iVar1 < 0) {
      param_1[3] = 0;
      return 0xffffffff;
    }
    if ((undefined *)param_1[7] != (undefined *)0x0) {
      FUN_10004eb0((undefined *)param_1[7]);
      param_1[7] = 0;
    }
  }
  param_1[3] = 0;
  return uVar2;
}



/* ==== FUN_1000b930 @ 1000b930 ==== 
 * signature: undefined4 __stdcall FUN_1000b930(int * param_1)
 * body: 1000b930-1000b930
 */

undefined4 FUN_1000b930(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0xffffffff;
  if ((*(byte *)(param_1 + 3) & 0x83) != 0) {
    uVar2 = FUN_1000a3d0(param_1);
    FUN_1000c2c0(param_1);
    iVar1 = FUN_1000c1c0(param_1[4]);
    if (iVar1 < 0) {
      param_1[3] = 0;
      return 0xffffffff;
    }
    if ((undefined *)param_1[7] != (undefined *)0x0) {
      FUN_10004eb0((undefined *)param_1[7]);
      param_1[7] = 0;
    }
  }
  param_1[3] = 0;
  return uVar2;
}



/* ==== FUN_1000b931 @ 1000b931 ==== 
 * signature: undefined FUN_1000b931(void)
 * body: 1000b931-1000b994
 */

undefined4 FUN_1000b931(undefined4 param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0xffffffff;
  if ((*(byte *)(param_2 + 3) & 0x83) != 0) {
    uVar2 = FUN_1000a3d0(param_2);
    FUN_1000c2c0(param_2);
    iVar1 = FUN_1000c1c0(param_2[4]);
    if (iVar1 < 0) {
      param_2[3] = 0;
      return 0xffffffff;
    }
    if ((undefined *)param_2[7] != (undefined *)0x0) {
      FUN_10004eb0((undefined *)param_2[7]);
      param_2[7] = 0;
    }
  }
  param_2[3] = 0;
  return uVar2;
}



/* ==== FUN_1000b995 @ 1000b995 ==== 
 * signature: undefined FUN_1000b995(void)
 * body: 1000b995-1000b99f
 */

undefined4 FUN_1000b995(uint param_1)

{
  HANDLE hFile;
  BOOL BVar1;
  DWORD DVar2;
  DWORD *pDVar3;
  int iVar4;
  undefined4 uVar5;
  
  if (DAT_100154c0 <= param_1) {
LAB_1000ba2c:
    pDVar3 = FUN_1000a590();
    *pDVar3 = 9;
    return 0xffffffff;
  }
  iVar4 = (param_1 & 0x1f) * 0x24;
  if ((*(byte *)((&DAT_100153c0)[(int)param_1 >> 5] + 4 + iVar4) & 1) == 0) goto LAB_1000ba2c;
  FUN_1000c3f0(param_1);
  if ((*(byte *)((&DAT_100153c0)[(int)param_1 >> 5] + 4 + iVar4) & 1) != 0) {
    hFile = (HANDLE)FUN_1000c3a0(param_1);
    BVar1 = FlushFileBuffers(hFile);
    if (BVar1 == 0) {
      DVar2 = GetLastError();
    }
    else {
      DVar2 = 0;
    }
    uVar5 = 0;
    if (DVar2 == 0) goto LAB_1000ba1d;
    pDVar3 = FUN_1000a5a0();
    *pDVar3 = DVar2;
  }
  pDVar3 = FUN_1000a590();
  *pDVar3 = 9;
  uVar5 = 0xffffffff;
LAB_1000ba1d:
  FUN_1000c460(param_1);
  return uVar5;
}



/* ==== FUN_1000b9a0 @ 1000b9a0 ==== 
 * signature: undefined4 __stdcall FUN_1000b9a0(uint param_1)
 * body: 1000b9a0-1000b9a0
 */

undefined4 FUN_1000b9a0(uint param_1)

{
  HANDLE hFile;
  BOOL BVar1;
  DWORD DVar2;
  DWORD *pDVar3;
  int iVar4;
  undefined4 uVar5;
  
  if (DAT_100154c0 <= param_1) {
LAB_1000ba2c:
    pDVar3 = FUN_1000a590();
    *pDVar3 = 9;
    return 0xffffffff;
  }
  iVar4 = (param_1 & 0x1f) * 0x24;
  if ((*(byte *)((&DAT_100153c0)[(int)param_1 >> 5] + 4 + iVar4) & 1) == 0) goto LAB_1000ba2c;
  FUN_1000c3f0(param_1);
  if ((*(byte *)((&DAT_100153c0)[(int)param_1 >> 5] + 4 + iVar4) & 1) != 0) {
    hFile = (HANDLE)FUN_1000c3a0(param_1);
    BVar1 = FlushFileBuffers(hFile);
    if (BVar1 == 0) {
      DVar2 = GetLastError();
    }
    else {
      DVar2 = 0;
    }
    uVar5 = 0;
    if (DVar2 == 0) goto LAB_1000ba1d;
    pDVar3 = FUN_1000a5a0();
    *pDVar3 = DVar2;
  }
  pDVar3 = FUN_1000a590();
  *pDVar3 = 9;
  uVar5 = 0xffffffff;
LAB_1000ba1d:
  FUN_1000c460(param_1);
  return uVar5;
}



/* ==== FUN_1000b9a5 @ 1000b9a5 ==== 
 * signature: undefined FUN_1000b9a5(void)
 * body: 1000b9a5-1000ba3d
 */

undefined4 FUN_1000b9a5(uint param_1)

{
  uint in_EAX;
  HANDLE hFile;
  BOOL BVar1;
  DWORD DVar2;
  DWORD *pDVar3;
  int iVar4;
  undefined4 uVar5;
  
  if (in_EAX <= param_1) {
LAB_1000ba2c:
    pDVar3 = FUN_1000a590();
    *pDVar3 = 9;
    return 0xffffffff;
  }
  iVar4 = (param_1 & 0x1f) * 0x24;
  if ((*(byte *)((&DAT_100153c0)[(int)param_1 >> 5] + 4 + iVar4) & 1) == 0) goto LAB_1000ba2c;
  FUN_1000c3f0(param_1);
  if ((*(byte *)((&DAT_100153c0)[(int)param_1 >> 5] + 4 + iVar4) & 1) != 0) {
    hFile = (HANDLE)FUN_1000c3a0(param_1);
    BVar1 = FlushFileBuffers(hFile);
    if (BVar1 == 0) {
      DVar2 = GetLastError();
    }
    else {
      DVar2 = 0;
    }
    uVar5 = 0;
    if (DVar2 == 0) goto LAB_1000ba1d;
    pDVar3 = FUN_1000a5a0();
    *pDVar3 = DVar2;
  }
  pDVar3 = FUN_1000a590();
  *pDVar3 = 9;
  uVar5 = 0xffffffff;
LAB_1000ba1d:
  FUN_1000c460(param_1);
  return uVar5;
}



/* ==== FUN_1000ba3e @ 1000ba3e ==== 
 * signature: undefined FUN_1000ba3e(void)
 * body: 1000ba3e-1000ba3f
 */

int FUN_1000ba3e(uint param_1,undefined4 param_2,char *param_3,uint param_4)

{
  int iVar1;
  DWORD *pDVar2;
  
  if ((param_1 < DAT_100154c0) &&
     ((*(byte *)((&DAT_100153c0)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 0x24) & 1) != 0)) {
    FUN_1000c3f0(param_1);
    iVar1 = FUN_1000bac0(param_1,param_3,param_4);
    FUN_1000c460(param_1);
    return iVar1;
  }
  pDVar2 = FUN_1000a590();
  *pDVar2 = 9;
  pDVar2 = FUN_1000a5a0();
  *pDVar2 = 0;
  return -1;
}



/* ==== FUN_1000ba40 @ 1000ba40 ==== 
 * signature: undefined4 __stdcall FUN_1000ba40(uint param_1, undefined4 param_2, undefined4 param_3)
 * body: 1000ba40-1000ba40
 */

int FUN_1000ba40(uint param_1,undefined4 param_2,char *param_3)

{
  int iVar1;
  DWORD *pDVar2;
  uint in_stack_00000010;
  
  if ((param_1 < DAT_100154c0) &&
     ((*(byte *)((&DAT_100153c0)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 0x24) & 1) != 0)) {
    FUN_1000c3f0(param_1);
    iVar1 = FUN_1000bac0(param_1,param_3,in_stack_00000010);
    FUN_1000c460(param_1);
    return iVar1;
  }
  pDVar2 = FUN_1000a590();
  *pDVar2 = 9;
  pDVar2 = FUN_1000a5a0();
  *pDVar2 = 0;
  return 0xffffffff;
}



/* ==== FUN_1000ba45 @ 1000ba45 ==== 
 * signature: undefined FUN_1000ba45(void)
 * body: 1000ba45-1000bab1
 */

int FUN_1000ba45(uint param_1,undefined4 param_2,char *param_3,uint param_4)

{
  uint in_EAX;
  int iVar1;
  DWORD *pDVar2;
  
  if ((param_1 < in_EAX) &&
     ((*(byte *)((&DAT_100153c0)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 0x24) & 1) != 0)) {
    FUN_1000c3f0(param_1);
    iVar1 = FUN_1000bac0(param_1,param_3,param_4);
    FUN_1000c460(param_1);
    return iVar1;
  }
  pDVar2 = FUN_1000a590();
  *pDVar2 = 9;
  pDVar2 = FUN_1000a5a0();
  *pDVar2 = 0;
  return -1;
}



/* ==== FUN_1000bab2 @ 1000bab2 ==== 
 * signature: undefined FUN_1000bab2(void)
 * body: 1000bab2-1000babf
 */

int FUN_1000bab2(uint param_1,undefined4 param_2,uint param_3,undefined4 param_4,undefined4 param_5,
                char *param_6)

{
  int *piVar1;
  char cVar2;
  char *pcVar3;
  BOOL BVar4;
  DWORD *pDVar5;
  int *piVar6;
  DWORD unaff_EDI;
  char *pcVar7;
  DWORD DStack_40c;
  uint uStack_404;
  DWORD DStack_400;
  int iStack_3fc;
  int *piStack_3f8;
  char acStack_3f4 [1012];
  
  DStack_40c = 0;
  if (param_3 == 0) {
    return 0;
  }
  piVar1 = &DAT_100153c0 + ((int)param_1 >> 5);
  piVar6 = (int *)((param_1 & 0x1f) * 0x24);
  if ((*(byte *)((int)piVar6 + *piVar1 + 4) & 0x20) != 0) {
    FUN_1000c490(param_1,0,2,unaff_EDI);
  }
  if ((*(byte *)((undefined4 *)(*piVar1 + (int)piVar6) + 1) & 0x80) == 0) {
    BVar4 = WriteFile(*(HANDLE *)(*piVar1 + (int)piVar6),param_6,param_3,&DStack_400,
                      (LPOVERLAPPED)0x0);
    if (BVar4 == 0) {
      uStack_404 = GetLastError();
    }
    else {
      DStack_40c = DStack_400;
      uStack_404 = 0;
    }
  }
  else {
    uStack_404 = 0;
    pcVar7 = param_6;
    if (param_3 != 0) {
      do {
        pcVar3 = acStack_3f4;
        do {
          if (param_3 <= (uint)((int)pcVar7 - (int)param_6)) break;
          cVar2 = *pcVar7;
          pcVar7 = pcVar7 + 1;
          if (cVar2 == '\n') {
            *pcVar3 = '\r';
            iStack_3fc = iStack_3fc + 1;
            pcVar3 = pcVar3 + 1;
          }
          *pcVar3 = cVar2;
          pcVar3 = pcVar3 + 1;
        } while ((int)pcVar3 - (int)acStack_3f4 < 0x400);
        BVar4 = WriteFile(*(HANDLE *)((int)piVar1 + *piStack_3f8),acStack_3f4,
                          (int)pcVar3 - (int)acStack_3f4,&DStack_400,(LPOVERLAPPED)0x0);
        piVar6 = piVar1;
        if (BVar4 == 0) {
          uStack_404 = GetLastError();
          break;
        }
        DStack_40c = DStack_40c + DStack_400;
        if (((int)DStack_400 < (int)pcVar3 - (int)acStack_3f4) ||
           (param_3 <= (uint)((int)pcVar7 - (int)param_6))) break;
      } while( true );
    }
  }
  if (DStack_40c != 0) {
    return DStack_40c - iStack_3fc;
  }
  if (uStack_404 == 0) {
    if (((*(byte *)((int)piVar6 + *piStack_3f8 + 4) & 0x40) != 0) && (*param_6 == '\x1a')) {
      return 0;
    }
    pDVar5 = FUN_1000a590();
    *pDVar5 = 0x1c;
    pDVar5 = FUN_1000a5a0();
    *pDVar5 = 0;
    return -1;
  }
  if (uStack_404 != 5) {
    FUN_1000a510(uStack_404);
    return -1;
  }
  pDVar5 = FUN_1000a590();
  *pDVar5 = 9;
  pDVar5 = FUN_1000a5a0();
  *pDVar5 = 5;
  return -1;
}



/* ==== FUN_1000bac0 @ 1000bac0 ==== 
 * signature: int __stdcall FUN_1000bac0(uint param_1, char * param_2, uint param_3)
 * body: 1000bac0-1000bac0
 */

int FUN_1000bac0(uint param_1,char *param_2,uint param_3)

{
  int *piVar1;
  char cVar2;
  char *pcVar3;
  BOOL BVar4;
  DWORD *pDVar5;
  int *piVar6;
  DWORD unaff_EDI;
  char *pcVar7;
  char *in_stack_00000018;
  DWORD DStack_40c;
  uint uStack_404;
  DWORD DStack_400;
  int iStack_3fc;
  int *piStack_3f8;
  char acStack_3f4 [1012];
  
  DStack_40c = 0;
  if (param_3 == 0) {
    return 0;
  }
  piVar1 = &DAT_100153c0 + ((int)param_1 >> 5);
  piVar6 = (int *)((param_1 & 0x1f) * 0x24);
  if ((*(byte *)((int)piVar6 + *piVar1 + 4) & 0x20) != 0) {
    FUN_1000c490(param_1,0,2,unaff_EDI);
  }
  if ((*(byte *)((undefined4 *)(*piVar1 + (int)piVar6) + 1) & 0x80) == 0) {
    BVar4 = WriteFile(*(HANDLE *)(*piVar1 + (int)piVar6),in_stack_00000018,param_3,&DStack_400,
                      (LPOVERLAPPED)0x0);
    if (BVar4 == 0) {
      uStack_404 = GetLastError();
    }
    else {
      DStack_40c = DStack_400;
      uStack_404 = 0;
    }
  }
  else {
    uStack_404 = 0;
    pcVar7 = in_stack_00000018;
    if (param_3 != 0) {
      do {
        pcVar3 = acStack_3f4;
        do {
          if (param_3 <= (uint)((int)pcVar7 - (int)in_stack_00000018)) break;
          cVar2 = *pcVar7;
          pcVar7 = pcVar7 + 1;
          if (cVar2 == '\n') {
            *pcVar3 = '\r';
            iStack_3fc = iStack_3fc + 1;
            pcVar3 = pcVar3 + 1;
          }
          *pcVar3 = cVar2;
          pcVar3 = pcVar3 + 1;
        } while ((int)pcVar3 - (int)acStack_3f4 < 0x400);
        BVar4 = WriteFile(*(HANDLE *)((int)piVar1 + *piStack_3f8),acStack_3f4,
                          (int)pcVar3 - (int)acStack_3f4,&DStack_400,(LPOVERLAPPED)0x0);
        piVar6 = piVar1;
        if (BVar4 == 0) {
          uStack_404 = GetLastError();
          break;
        }
        DStack_40c = DStack_40c + DStack_400;
        if (((int)DStack_400 < (int)pcVar3 - (int)acStack_3f4) ||
           (param_3 <= (uint)((int)pcVar7 - (int)in_stack_00000018))) break;
      } while( true );
    }
  }
  if (DStack_40c != 0) {
    return DStack_40c - iStack_3fc;
  }
  if (uStack_404 == 0) {
    if (((*(byte *)((int)piVar6 + *piStack_3f8 + 4) & 0x40) != 0) && (*in_stack_00000018 == '\x1a'))
    {
      return 0;
    }
    pDVar5 = FUN_1000a590();
    *pDVar5 = 0x1c;
    pDVar5 = FUN_1000a5a0();
    *pDVar5 = 0;
    return -1;
  }
  if (uStack_404 != 5) {
    FUN_1000a510(uStack_404);
    return -1;
  }
  pDVar5 = FUN_1000a590();
  *pDVar5 = 9;
  pDVar5 = FUN_1000a5a0();
  *pDVar5 = 5;
  return -1;
}



/* ==== FUN_1000bac6 @ 1000bac6 ==== 
 * signature: undefined FUN_1000bac6(void)
 * body: 1000bac6-1000bcc8
 */

int FUN_1000bac6(void)

{
  int *piVar1;
  char cVar2;
  char *pcVar3;
  BOOL BVar4;
  DWORD *pDVar5;
  int *piVar6;
  DWORD unaff_EDI;
  char *pcVar7;
  int *piStack00000004;
  DWORD DStack00000010;
  int *piStack00000014;
  DWORD DStack00000018;
  DWORD in_stack_0000001c;
  int in_stack_00000020;
  int *in_stack_00000024;
  uint in_stack_00000420;
  uint in_stack_00000428;
  char *in_stack_00000434;
  
  DStack00000010 = 0;
  if (in_stack_00000428 == 0) {
    return 0;
  }
  piVar1 = &DAT_100153c0 + ((int)in_stack_00000420 >> 5);
  piVar6 = (int *)((in_stack_00000420 & 0x1f) * 0x24);
  piStack00000004 = piVar6;
  piStack00000014 = piVar1;
  if ((*(byte *)((int)piVar6 + *piVar1 + 4) & 0x20) != 0) {
    FUN_1000c490(in_stack_00000420,0,2,unaff_EDI);
  }
  if ((*(byte *)((undefined4 *)(*piVar1 + (int)piVar6) + 1) & 0x80) == 0) {
    BVar4 = WriteFile(*(HANDLE *)(*piVar1 + (int)piVar6),in_stack_00000434,in_stack_00000428,
                      &stack0x0000001c,(LPOVERLAPPED)0x0);
    if (BVar4 == 0) {
      DStack00000018 = GetLastError();
    }
    else {
      DStack00000010 = in_stack_0000001c;
      DStack00000018 = 0;
    }
  }
  else {
    DStack00000018 = 0;
    pcVar7 = in_stack_00000434;
    if (in_stack_00000428 != 0) {
      do {
        pcVar3 = &stack0x00000028;
        do {
          if (in_stack_00000428 <= (uint)((int)pcVar7 - (int)in_stack_00000434)) break;
          cVar2 = *pcVar7;
          pcVar7 = pcVar7 + 1;
          if (cVar2 == '\n') {
            *pcVar3 = '\r';
            in_stack_00000020 = in_stack_00000020 + 1;
            pcVar3 = pcVar3 + 1;
          }
          *pcVar3 = cVar2;
          pcVar3 = pcVar3 + 1;
        } while ((int)pcVar3 - (int)&stack0x00000028 < 0x400);
        BVar4 = WriteFile(*(HANDLE *)((int)piStack00000014 + *in_stack_00000024),&stack0x00000028,
                          (int)pcVar3 - (int)&stack0x00000028,&stack0x0000001c,(LPOVERLAPPED)0x0);
        if (BVar4 == 0) {
          DStack00000018 = GetLastError();
          piVar6 = piStack00000014;
          break;
        }
        DStack00000010 = DStack00000010 + in_stack_0000001c;
        piVar6 = piStack00000014;
        if (((int)in_stack_0000001c < (int)pcVar3 - (int)&stack0x00000028) ||
           (in_stack_00000428 <= (uint)((int)pcVar7 - (int)in_stack_00000434))) break;
      } while( true );
    }
  }
  if (DStack00000010 != 0) {
    return DStack00000010 - in_stack_00000020;
  }
  if (DStack00000018 == 0) {
    if (((*(byte *)((int)piVar6 + *in_stack_00000024 + 4) & 0x40) != 0) &&
       (*in_stack_00000434 == '\x1a')) {
      return 0;
    }
    pDVar5 = FUN_1000a590();
    *pDVar5 = 0x1c;
    pDVar5 = FUN_1000a5a0();
    *pDVar5 = 0;
    return -1;
  }
  if (DStack00000018 != 5) {
    FUN_1000a510(DStack00000018);
    return -1;
  }
  pDVar5 = FUN_1000a590();
  *pDVar5 = 9;
  pDVar5 = FUN_1000a5a0();
  *pDVar5 = 5;
  return -1;
}



/* ==== FUN_1000bcc9 @ 1000bcc9 ==== 
 * signature: undefined FUN_1000bcc9(void)
 * body: 1000bcc9-1000bccf
 */

undefined4 FUN_1000bcc9(int param_1,LCID param_2,LCTYPE param_3,char *param_4)

{
  byte bVar1;
  bool bVar2;
  uint uVar3;
  DWORD DVar4;
  LPSTR _Source;
  char *_Dest;
  int iVar5;
  byte *pbVar6;
  CHAR aCStack_80 [128];
  
  if (param_1 != 1) {
    if (param_1 != 0) {
      return 0xffffffff;
    }
    iVar5 = FUN_1000be80(param_2,param_3,(LPWSTR)&DAT_100142b8,4,0);
    if (iVar5 != 0) {
      pbVar6 = &DAT_100142b8;
      *param_4 = '\0';
      while( true ) {
        bVar1 = *pbVar6;
        if (DAT_100129d8 < 2) {
          uVar3 = (byte)PTR_DAT_100129e8[(uint)bVar1 * 2] & 4;
        }
        else {
          uVar3 = FUN_10007cd0((uint)bVar1,4);
        }
        if (uVar3 == 0) break;
        pbVar6 = pbVar6 + 2;
        *param_4 = *param_4 * '\n' + bVar1 + -0x30;
        if (0x100142bf < (int)pbVar6) {
          return 0;
        }
      }
      return 0;
    }
    return 0xffffffff;
  }
  _Source = aCStack_80;
  bVar2 = false;
  uVar3 = FUN_1000bfb0(param_2,param_3,aCStack_80,0x80,0);
  if (uVar3 == 0) {
    DVar4 = GetLastError();
    if (((DVar4 != 0x7a) || (uVar3 = FUN_1000bfb0(param_2,param_3,(LPSTR)0x0,0,0), uVar3 == 0)) ||
       (_Source = (LPSTR)FUN_10004f20(uVar3), _Source == (LPSTR)0x0)) goto LAB_1000bd80;
    bVar2 = true;
    uVar3 = FUN_1000bfb0(param_2,param_3,_Source,uVar3,0);
    if (uVar3 == 0) goto LAB_1000bd80;
  }
  _Dest = (char *)FUN_10004f20(uVar3);
  *(char **)param_4 = _Dest;
  if (_Dest != (char *)0x0) {
    _strncpy(_Dest,_Source,uVar3);
    if (!bVar2) {
      return 0;
    }
    FUN_10004eb0(_Source);
    return 0;
  }
LAB_1000bd80:
  if (!bVar2) {
    return 0xffffffff;
  }
  FUN_10004eb0(_Source);
  return 0xffffffff;
}



/* ==== FUN_1000bcd0 @ 1000bcd0 ==== 
 * signature: undefined4 __cdecl FUN_1000bcd0(int param_1, LCID param_2, LCTYPE param_3, char * param_4)
 * body: 1000bcd0-1000be7b
 */

undefined4 __cdecl FUN_1000bcd0(int param_1,LCID param_2,LCTYPE param_3,char *param_4)

{
  byte bVar1;
  bool bVar2;
  uint uVar3;
  DWORD DVar4;
  LPSTR _Source;
  char *_Dest;
  int iVar5;
  byte *pbVar6;
  CHAR local_80 [128];
  
  if (param_1 != 1) {
    if (param_1 != 0) {
      return 0xffffffff;
    }
    iVar5 = FUN_1000be80(param_2,param_3,(LPWSTR)&DAT_100142b8,4,0);
    if (iVar5 != 0) {
      pbVar6 = &DAT_100142b8;
      *param_4 = '\0';
      while( true ) {
        bVar1 = *pbVar6;
        if (DAT_100129d8 < 2) {
          uVar3 = (byte)PTR_DAT_100129e8[(uint)bVar1 * 2] & 4;
        }
        else {
          uVar3 = FUN_10007cd0((uint)bVar1,4);
        }
        if (uVar3 == 0) break;
        pbVar6 = pbVar6 + 2;
        *param_4 = *param_4 * '\n' + bVar1 + -0x30;
        if (0x100142bf < (int)pbVar6) {
          return 0;
        }
      }
      return 0;
    }
    return 0xffffffff;
  }
  _Source = local_80;
  bVar2 = false;
  uVar3 = FUN_1000bfb0(param_2,param_3,local_80,0x80,0);
  if (uVar3 == 0) {
    DVar4 = GetLastError();
    if (((DVar4 != 0x7a) || (uVar3 = FUN_1000bfb0(param_2,param_3,(LPSTR)0x0,0,0), uVar3 == 0)) ||
       (_Source = (LPSTR)FUN_10004f20(uVar3), _Source == (LPSTR)0x0)) goto LAB_1000bd80;
    bVar2 = true;
    uVar3 = FUN_1000bfb0(param_2,param_3,_Source,uVar3,0);
    if (uVar3 == 0) goto LAB_1000bd80;
  }
  _Dest = (char *)FUN_10004f20(uVar3);
  *(char **)param_4 = _Dest;
  if (_Dest != (char *)0x0) {
    _strncpy(_Dest,_Source,uVar3);
    if (!bVar2) {
      return 0;
    }
    FUN_10004eb0(_Source);
    return 0;
  }
LAB_1000bd80:
  if (!bVar2) {
    return 0xffffffff;
  }
  FUN_10004eb0(_Source);
  return 0xffffffff;
}



/* ==== FUN_1000be80 @ 1000be80 ==== 
 * signature: int __cdecl FUN_1000be80(LCID param_1, LCTYPE param_2, LPWSTR param_3, int param_4, UINT param_5)
 * body: 1000be80-1000bfaf
 */

int __cdecl FUN_1000be80(LCID param_1,LCTYPE param_2,LPWSTR param_3,int param_4,UINT param_5)

{
  int iVar1;
  uint cchData;
  LPSTR lpLCData;
  
  if (DAT_100142c4 == 0) {
    iVar1 = GetLocaleInfoW(0,1,(LPWSTR)0x0,0);
    if (iVar1 == 0) {
      iVar1 = GetLocaleInfoA(0,1,(LPSTR)0x0,0);
      if (iVar1 == 0) {
        return 0;
      }
      DAT_100142c4 = 2;
    }
    else {
      DAT_100142c4 = 1;
    }
  }
  if (DAT_100142c4 == 1) {
    iVar1 = GetLocaleInfoW(param_1,param_2,param_3,param_4);
    return iVar1;
  }
  if (DAT_100142c4 != 2) {
    return DAT_100142c4;
  }
  if (param_5 == 0) {
    param_5 = DAT_10014228;
  }
  cchData = GetLocaleInfoA(param_1,param_2,(LPSTR)0x0,0);
  if (cchData != 0) {
    lpLCData = (LPSTR)FUN_10004f20(cchData);
    if (lpLCData == (LPSTR)0x0) {
      return 0;
    }
    iVar1 = GetLocaleInfoA(param_1,param_2,lpLCData,cchData);
    if (iVar1 != 0) {
      if (param_4 == 0) {
        iVar1 = MultiByteToWideChar(param_5,1,lpLCData,-1,(LPWSTR)0x0,0);
        if (iVar1 != 0) {
          FUN_10004eb0(lpLCData);
          return iVar1;
        }
      }
      else {
        iVar1 = MultiByteToWideChar(param_5,1,lpLCData,-1,param_3,param_4);
        if (iVar1 != 0) {
          FUN_10004eb0(lpLCData);
          return iVar1;
        }
      }
    }
    FUN_10004eb0(lpLCData);
    return 0;
  }
  return 0;
}



/* ==== FUN_1000bfb0 @ 1000bfb0 ==== 
 * signature: int __cdecl FUN_1000bfb0(LCID param_1, LCTYPE param_2, LPSTR param_3, int param_4, UINT param_5)
 * body: 1000bfb0-1000c0ee
 */

int __cdecl FUN_1000bfb0(LCID param_1,LCTYPE param_2,LPSTR param_3,int param_4,UINT param_5)

{
  int iVar1;
  LPWSTR lpLCData;
  
  if (DAT_100142c8 == 0) {
    iVar1 = GetLocaleInfoA(0,1,(LPSTR)0x0,0);
    if (iVar1 == 0) {
      iVar1 = GetLocaleInfoW(0,1,(LPWSTR)0x0,0);
      if (iVar1 == 0) {
        return 0;
      }
      DAT_100142c8 = 1;
    }
    else {
      DAT_100142c8 = 2;
    }
  }
  if (DAT_100142c8 == 2) {
    iVar1 = GetLocaleInfoA(param_1,param_2,param_3,param_4);
    return iVar1;
  }
  if (DAT_100142c8 != 1) {
    return DAT_100142c8;
  }
  if (param_5 == 0) {
    param_5 = DAT_10014228;
  }
  iVar1 = GetLocaleInfoW(param_1,param_2,(LPWSTR)0x0,0);
  if (iVar1 != 0) {
    lpLCData = (LPWSTR)FUN_10004f20(iVar1 * 2);
    if (lpLCData == (LPWSTR)0x0) {
      return 0;
    }
    iVar1 = GetLocaleInfoW(param_1,param_2,lpLCData,iVar1);
    if (iVar1 != 0) {
      if (param_4 == 0) {
        iVar1 = WideCharToMultiByte(param_5,0x220,lpLCData,-1,(LPSTR)0x0,0,(LPCSTR)0x0,(LPBOOL)0x0);
        if (iVar1 != 0) {
          FUN_10004eb0((undefined *)lpLCData);
          return iVar1;
        }
      }
      else {
        iVar1 = WideCharToMultiByte(param_5,0x220,lpLCData,-1,param_3,param_4,(LPCSTR)0x0,
                                    (LPBOOL)0x0);
        if (iVar1 != 0) {
          FUN_10004eb0((undefined *)lpLCData);
          return iVar1;
        }
      }
    }
    FUN_10004eb0((undefined *)lpLCData);
    return 0;
  }
  return 0;
}



/* ==== FUN_1000c0f0 @ 1000c0f0 ==== 
 * signature: uint __cdecl FUN_1000c0f0(byte * param_1, byte * param_2)
 * body: 1000c0f0-1000c1bf
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __cdecl FUN_1000c0f0(byte *param_1,byte *param_2)

{
  bool bVar1;
  int iVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  char cVar6;
  uint uVar8;
  uint uVar9;
  uint uVar7;
  
  iVar2 = _DAT_10014398;
  if (DAT_10014218 == 0) {
    bVar5 = 0xff;
    do {
      do {
        cVar6 = '\0';
        if (bVar5 == 0) goto LAB_1000c13e;
        bVar5 = *param_2;
        param_2 = param_2 + 1;
        bVar4 = *param_1;
        param_1 = param_1 + 1;
      } while (bVar4 == bVar5);
      bVar3 = bVar5 + 0xbf + (-((byte)(bVar5 + 0xbf) < 0x1a) & 0x20U) + 0x41;
      bVar4 = bVar4 + 0xbf;
      bVar5 = bVar4 + (-(bVar4 < 0x1a) & 0x20U) + 0x41;
    } while (bVar5 == bVar3);
    cVar6 = (bVar5 < bVar3) * -2 + '\x01';
LAB_1000c13e:
    uVar7 = (uint)cVar6;
  }
  else {
    LOCK();
    _DAT_10014398 = _DAT_10014398 + 1;
    UNLOCK();
    bVar1 = 0 < DAT_10014394;
    if (bVar1) {
      LOCK();
      UNLOCK();
      _DAT_10014398 = iVar2;
      FUN_10006410(0x13);
    }
    uVar9 = (uint)bVar1;
    uVar7 = 0xff;
    uVar8 = 0;
    do {
      do {
        if ((char)uVar7 == '\0') goto LAB_1000c19f;
        bVar5 = *param_2;
        uVar7 = CONCAT31((int3)(uVar7 >> 8),bVar5);
        param_2 = param_2 + 1;
        bVar4 = *param_1;
        uVar8 = CONCAT31((int3)(uVar8 >> 8),bVar4);
        param_1 = param_1 + 1;
      } while (bVar5 == bVar4);
      uVar8 = FUN_10007e00(uVar8);
      uVar7 = FUN_10007e00(uVar7);
    } while ((byte)uVar8 == (byte)uVar7);
    uVar8 = (uint)((byte)uVar8 < (byte)uVar7);
    uVar7 = (1 - uVar8) - (uint)(uVar8 != 0);
LAB_1000c19f:
    if (uVar9 == 0) {
      LOCK();
      _DAT_10014398 = _DAT_10014398 + -1;
      UNLOCK();
    }
    else {
      FUN_10006490(0x13);
    }
  }
  return uVar7;
}



/* ==== FUN_1000c1c0 @ 1000c1c0 ==== 
 * signature: undefined4 __stdcall FUN_1000c1c0(uint param_1)
 * body: 1000c1c0-1000c1c0
 */

undefined4 FUN_1000c1c0(uint param_1)

{
  undefined4 uVar1;
  DWORD *pDVar2;
  
  if ((param_1 < DAT_100154c0) &&
     ((*(byte *)((&DAT_100153c0)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 0x24) & 1) != 0)) {
    FUN_1000c3f0(param_1);
    uVar1 = FUN_1000c230((HANDLE)param_1);
    FUN_1000c460(param_1);
    return uVar1;
  }
  pDVar2 = FUN_1000a590();
  *pDVar2 = 9;
  pDVar2 = FUN_1000a5a0();
  *pDVar2 = 0;
  return 0xffffffff;
}



/* ==== FUN_1000c1c5 @ 1000c1c5 ==== 
 * signature: undefined FUN_1000c1c5(void)
 * body: 1000c1c5-1000c227
 */

undefined4 FUN_1000c1c5(HANDLE param_1)

{
  HANDLE in_EAX;
  undefined4 uVar1;
  DWORD *pDVar2;
  
  if ((param_1 < in_EAX) &&
     ((*(byte *)((&DAT_100153c0)[(int)param_1 >> 5] + 4 + ((uint)param_1 & 0x1f) * 0x24) & 1) != 0))
  {
    FUN_1000c3f0((uint)param_1);
    uVar1 = FUN_1000c230(param_1);
    FUN_1000c460((uint)param_1);
    return uVar1;
  }
  pDVar2 = FUN_1000a590();
  *pDVar2 = 9;
  pDVar2 = FUN_1000a5a0();
  *pDVar2 = 0;
  return 0xffffffff;
}



/* ==== FUN_1000c228 @ 1000c228 ==== 
 * signature: undefined FUN_1000c228(void)
 * body: 1000c228-1000c22f
 */

undefined4 FUN_1000c228(uint param_1)

{
  int iVar1;
  int iVar2;
  HANDLE hObject;
  BOOL BVar3;
  DWORD DVar4;
  
  iVar1 = FUN_1000c3a0(param_1);
  if (iVar1 != -1) {
    if ((param_1 == 1) || (param_1 == 2)) {
      iVar1 = FUN_1000c3a0(1);
      iVar2 = FUN_1000c3a0(2);
      if (iVar1 == iVar2) goto LAB_1000c286;
    }
    hObject = (HANDLE)FUN_1000c3a0(param_1);
    BVar3 = CloseHandle(hObject);
    if (BVar3 == 0) {
      DVar4 = GetLastError();
      goto LAB_1000c288;
    }
  }
LAB_1000c286:
  DVar4 = 0;
LAB_1000c288:
  FUN_1000c300(param_1);
  *(undefined1 *)((&DAT_100153c0)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 0x24) = 0;
  if (DVar4 != 0) {
    FUN_1000a510(DVar4);
    return 0xffffffff;
  }
  return 0;
}



/* ==== FUN_1000c230 @ 1000c230 ==== 
 * signature: undefined4 __stdcall FUN_1000c230(HANDLE param_1)
 * body: 1000c230-1000c230
 */

undefined4 FUN_1000c230(HANDLE param_1)

{
  int iVar1;
  int iVar2;
  HANDLE hObject;
  BOOL BVar3;
  DWORD DVar4;
  
  iVar1 = FUN_1000c3a0((uint)param_1);
  if (iVar1 != -1) {
    if ((param_1 == (HANDLE)0x1) || (param_1 == (HANDLE)0x2)) {
      iVar1 = FUN_1000c3a0(1);
      iVar2 = FUN_1000c3a0(2);
      if (iVar1 == iVar2) goto LAB_1000c286;
    }
    hObject = (HANDLE)FUN_1000c3a0((uint)param_1);
    BVar3 = CloseHandle(hObject);
    if (BVar3 == 0) {
      DVar4 = GetLastError();
      goto LAB_1000c288;
    }
  }
LAB_1000c286:
  DVar4 = 0;
LAB_1000c288:
  FUN_1000c300((uint)param_1);
  *(undefined1 *)((&DAT_100153c0)[(int)param_1 >> 5] + 4 + ((uint)param_1 & 0x1f) * 0x24) = 0;
  if (DVar4 != 0) {
    FUN_1000a510(DVar4);
    return 0xffffffff;
  }
  return 0;
}



/* ==== FUN_1000c231 @ 1000c231 ==== 
 * signature: undefined FUN_1000c231(void)
 * body: 1000c231-1000c2bf
 */

undefined4 FUN_1000c231(undefined4 param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  HANDLE hObject;
  BOOL BVar3;
  DWORD DVar4;
  
  iVar1 = FUN_1000c3a0(param_2);
  if (iVar1 != -1) {
    if ((param_2 == 1) || (param_2 == 2)) {
      iVar1 = FUN_1000c3a0(1);
      iVar2 = FUN_1000c3a0(2);
      if (iVar1 == iVar2) goto LAB_1000c286;
    }
    hObject = (HANDLE)FUN_1000c3a0(param_2);
    BVar3 = CloseHandle(hObject);
    if (BVar3 == 0) {
      DVar4 = GetLastError();
      goto LAB_1000c288;
    }
  }
LAB_1000c286:
  DVar4 = 0;
LAB_1000c288:
  FUN_1000c300(param_2);
  *(undefined1 *)((&DAT_100153c0)[(int)param_2 >> 5] + 4 + (param_2 & 0x1f) * 0x24) = 0;
  if (DVar4 != 0) {
    FUN_1000a510(DVar4);
    return 0xffffffff;
  }
  return 0;
}



/* ==== FUN_1000c2c0 @ 1000c2c0 ==== 
 * signature: undefined __stdcall FUN_1000c2c0(undefined4 * param_1)
 * body: 1000c2c0-1000c2c0
 */

void FUN_1000c2c0(undefined4 *param_1)

{
  if (((param_1[3] & 0x83) != 0) && ((param_1[3] & 8) != 0)) {
    FUN_10004eb0((undefined *)param_1[2]);
    param_1[3] = param_1[3] & 0xfffffbf7;
    *param_1 = 0;
    param_1[2] = 0;
    param_1[1] = 0;
  }
  return;
}



/* ==== FUN_1000c2c1 @ 1000c2c1 ==== 
 * signature: undefined FUN_1000c2c1(void)
 * body: 1000c2c1-1000c2f2
 */

void FUN_1000c2c1(undefined4 param_1,undefined4 *param_2)

{
  if (((param_2[3] & 0x83) != 0) && ((param_2[3] & 8) != 0)) {
    FUN_10004eb0((undefined *)param_2[2]);
    param_2[3] = param_2[3] & 0xfffffbf7;
    *param_2 = 0;
    param_2[2] = 0;
    param_2[1] = 0;
  }
  return;
}



/* ==== FUN_1000c2f3 @ 1000c2f3 ==== 
 * signature: undefined FUN_1000c2f3(void)
 * body: 1000c2f3-1000c2ff
 */

undefined4 FUN_1000c2f3(uint param_1)

{
  int iVar1;
  DWORD *pDVar2;
  int iVar3;
  DWORD nStdHandle;
  
  if (param_1 < DAT_100154c0) {
    iVar1 = (&DAT_100153c0)[(int)param_1 >> 5];
    iVar3 = (param_1 & 0x1f) * 0x24;
    if (((*(byte *)(iVar1 + 4 + iVar3) & 1) != 0) && (*(int *)(iVar1 + iVar3) != -1)) {
      if (DAT_10013f18 == 1) {
        if (param_1 == 0) {
          nStdHandle = 0xfffffff6;
        }
        else if (param_1 == 1) {
          nStdHandle = 0xfffffff5;
        }
        else {
          if (param_1 != 2) goto LAB_1000c367;
          nStdHandle = 0xfffffff4;
        }
        SetStdHandle(nStdHandle,(HANDLE)0x0);
      }
LAB_1000c367:
      *(undefined4 *)((&DAT_100153c0)[(int)param_1 >> 5] + iVar3) = 0xffffffff;
      return 0;
    }
  }
  pDVar2 = FUN_1000a590();
  *pDVar2 = 9;
  pDVar2 = FUN_1000a5a0();
  *pDVar2 = 0;
  return 0xffffffff;
}



/* ==== FUN_1000c300 @ 1000c300 ==== 
 * signature: undefined4 __stdcall FUN_1000c300(uint param_1)
 * body: 1000c300-1000c300
 */

undefined4 FUN_1000c300(uint param_1)

{
  int iVar1;
  DWORD *pDVar2;
  int iVar3;
  DWORD nStdHandle;
  
  if (param_1 < DAT_100154c0) {
    iVar1 = (&DAT_100153c0)[(int)param_1 >> 5];
    iVar3 = (param_1 & 0x1f) * 0x24;
    if (((*(byte *)(iVar1 + 4 + iVar3) & 1) != 0) && (*(int *)(iVar1 + iVar3) != -1)) {
      if (DAT_10013f18 == 1) {
        if (param_1 == 0) {
          nStdHandle = 0xfffffff6;
        }
        else if (param_1 == 1) {
          nStdHandle = 0xfffffff5;
        }
        else {
          if (param_1 != 2) goto LAB_1000c367;
          nStdHandle = 0xfffffff4;
        }
        SetStdHandle(nStdHandle,(HANDLE)0x0);
      }
LAB_1000c367:
      *(undefined4 *)((&DAT_100153c0)[(int)param_1 >> 5] + iVar3) = 0xffffffff;
      return 0;
    }
  }
  pDVar2 = FUN_1000a590();
  *pDVar2 = 9;
  pDVar2 = FUN_1000a5a0();
  *pDVar2 = 0;
  return 0xffffffff;
}



/* ==== FUN_1000c304 @ 1000c304 ==== 
 * signature: undefined FUN_1000c304(void)
 * body: 1000c304-1000c392
 */

undefined4 __fastcall FUN_1000c304(uint param_1)

{
  int iVar1;
  DWORD *pDVar2;
  int iVar3;
  DWORD nStdHandle;
  
  if (param_1 < DAT_100154c0) {
    iVar1 = (&DAT_100153c0)[(int)param_1 >> 5];
    iVar3 = (param_1 & 0x1f) * 0x24;
    if (((*(byte *)(iVar1 + 4 + iVar3) & 1) != 0) && (*(int *)(iVar1 + iVar3) != -1)) {
      if (DAT_10013f18 == 1) {
        if (param_1 == 0) {
          nStdHandle = 0xfffffff6;
        }
        else if (param_1 == 1) {
          nStdHandle = 0xfffffff5;
        }
        else {
          if (param_1 != 2) goto LAB_1000c367;
          nStdHandle = 0xfffffff4;
        }
        SetStdHandle(nStdHandle,(HANDLE)0x0);
      }
LAB_1000c367:
      *(undefined4 *)((&DAT_100153c0)[(int)param_1 >> 5] + iVar3) = 0xffffffff;
      return 0;
    }
  }
  pDVar2 = FUN_1000a590();
  *pDVar2 = 9;
  pDVar2 = FUN_1000a5a0();
  *pDVar2 = 0;
  return 0xffffffff;
}



/* ==== FUN_1000c393 @ 1000c393 ==== 
 * signature: undefined FUN_1000c393(void)
 * body: 1000c393-1000c39f
 */

undefined4 FUN_1000c393(uint param_1)

{
  DWORD *pDVar1;
  
  if ((param_1 < DAT_100154c0) &&
     ((*(byte *)((&DAT_100153c0)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 0x24) & 1) != 0)) {
    return *(undefined4 *)((&DAT_100153c0)[(int)param_1 >> 5] + (param_1 & 0x1f) * 0x24);
  }
  pDVar1 = FUN_1000a590();
  *pDVar1 = 9;
  pDVar1 = FUN_1000a5a0();
  *pDVar1 = 0;
  return 0xffffffff;
}



/* ==== FUN_1000c3a0 @ 1000c3a0 ==== 
 * signature: undefined4 __cdecl FUN_1000c3a0(uint param_1)
 * body: 1000c3a0-1000c3e8
 */

undefined4 __cdecl FUN_1000c3a0(uint param_1)

{
  DWORD *pDVar1;
  
  if ((param_1 < DAT_100154c0) &&
     ((*(byte *)((&DAT_100153c0)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 0x24) & 1) != 0)) {
    return *(undefined4 *)((&DAT_100153c0)[(int)param_1 >> 5] + (param_1 & 0x1f) * 0x24);
  }
  pDVar1 = FUN_1000a590();
  *pDVar1 = 9;
  pDVar1 = FUN_1000a5a0();
  *pDVar1 = 0;
  return 0xffffffff;
}



/* ==== FUN_1000c3e9 @ 1000c3e9 ==== 
 * signature: undefined FUN_1000c3e9(void)
 * body: 1000c3e9-1000c3ef
 */

void FUN_1000c3e9(uint param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = (param_1 & 0x1f) * 0x24;
  iVar1 = (&DAT_100153c0)[(int)param_1 >> 5] + iVar2;
  if (*(int *)(iVar1 + 8) == 0) {
    FUN_10006410(0x11);
    if (*(int *)(iVar1 + 8) == 0) {
      InitializeCriticalSection((LPCRITICAL_SECTION)(iVar1 + 0xc));
      *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + 1;
    }
    FUN_10006490(0x11);
  }
  EnterCriticalSection((LPCRITICAL_SECTION)((&DAT_100153c0)[(int)param_1 >> 5] + 0xc + iVar2));
  return;
}



/* ==== FUN_1000c3f0 @ 1000c3f0 ==== 
 * signature: undefined __stdcall FUN_1000c3f0(uint param_1)
 * body: 1000c3f0-1000c3f0
 */

void FUN_1000c3f0(uint param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = (param_1 & 0x1f) * 0x24;
  iVar1 = (&DAT_100153c0)[(int)param_1 >> 5] + iVar2;
  if (*(int *)(iVar1 + 8) == 0) {
    FUN_10006410(0x11);
    if (*(int *)(iVar1 + 8) == 0) {
      InitializeCriticalSection((LPCRITICAL_SECTION)(iVar1 + 0xc));
      *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + 1;
    }
    FUN_10006490(0x11);
  }
  EnterCriticalSection((LPCRITICAL_SECTION)((&DAT_100153c0)[(int)param_1 >> 5] + 0xc + iVar2));
  return;
}



/* ==== FUN_1000c3f4 @ 1000c3f4 ==== 
 * signature: undefined FUN_1000c3f4(void)
 * body: 1000c3f4-1000c454
 */

void FUN_1000c3f4(void)

{
  uint in_EAX;
  int iVar1;
  int iVar2;
  
  iVar2 = (in_EAX & 0x1f) * 0x24;
  iVar1 = (&DAT_100153c0)[(int)in_EAX >> 5] + iVar2;
  if (*(int *)(iVar1 + 8) == 0) {
    FUN_10006410(0x11);
    if (*(int *)(iVar1 + 8) == 0) {
      InitializeCriticalSection((LPCRITICAL_SECTION)(iVar1 + 0xc));
      *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + 1;
    }
    FUN_10006490(0x11);
  }
  EnterCriticalSection((LPCRITICAL_SECTION)((&DAT_100153c0)[(int)in_EAX >> 5] + 0xc + iVar2));
  return;
}



/* ==== FUN_1000c455 @ 1000c455 ==== 
 * signature: undefined FUN_1000c455(void)
 * body: 1000c455-1000c45f
 */

void FUN_1000c455(uint param_1)

{
  LeaveCriticalSection
            ((LPCRITICAL_SECTION)
             ((&DAT_100153c0)[(int)param_1 >> 5] + 0xc + (param_1 & 0x1f) * 0x24));
  return;
}



/* ==== FUN_1000c460 @ 1000c460 ==== 
 * signature: undefined __stdcall FUN_1000c460(uint param_1)
 * body: 1000c460-1000c460
 */

void FUN_1000c460(uint param_1)

{
  LeaveCriticalSection
            ((LPCRITICAL_SECTION)
             ((&DAT_100153c0)[(int)param_1 >> 5] + 0xc + (param_1 & 0x1f) * 0x24));
  return;
}



/* ==== FUN_1000c464 @ 1000c464 ==== 
 * signature: undefined FUN_1000c464(void)
 * body: 1000c464-1000c481
 */

void FUN_1000c464(void)

{
  uint in_EAX;
  
  LeaveCriticalSection
            ((LPCRITICAL_SECTION)((&DAT_100153c0)[(int)in_EAX >> 5] + 0xc + (in_EAX & 0x1f) * 0x24))
  ;
  return;
}



/* ==== FUN_1000c482 @ 1000c482 ==== 
 * signature: undefined FUN_1000c482(void)
 * body: 1000c482-1000c48f
 */

DWORD FUN_1000c482(uint param_1,LONG param_2,DWORD param_3)

{
  HANDLE hFile;
  DWORD *pDVar1;
  DWORD DVar2;
  uint uVar3;
  
  hFile = (HANDLE)FUN_1000c3a0(param_1);
  if (hFile == (HANDLE)0xffffffff) {
    pDVar1 = FUN_1000a590();
    *pDVar1 = 9;
    return 0xffffffff;
  }
  DVar2 = SetFilePointer(hFile,param_2,(PLONG)0x0,param_3);
  if (DVar2 == 0xffffffff) {
    uVar3 = GetLastError();
  }
  else {
    uVar3 = 0;
  }
  if (uVar3 != 0) {
    FUN_1000a510(uVar3);
    return 0xffffffff;
  }
  *(byte *)((&DAT_100153c0)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 0x24) =
       *(byte *)((&DAT_100153c0)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 0x24) & 0xfd;
  return DVar2;
}



/* ==== FUN_1000c490 @ 1000c490 ==== 
 * signature: DWORD __stdcall FUN_1000c490(uint param_1, undefined4 param_2, LONG param_3, DWORD param_4)
 * body: 1000c490-1000c490
 */

DWORD FUN_1000c490(uint param_1,LONG param_2,LONG param_3,DWORD param_4)

{
  HANDLE hFile;
  DWORD *pDVar1;
  DWORD DVar2;
  uint uVar3;
  
  hFile = (HANDLE)FUN_1000c3a0(param_1);
  if (hFile == (HANDLE)0xffffffff) {
    pDVar1 = FUN_1000a590();
    *pDVar1 = 9;
    return 0xffffffff;
  }
  DVar2 = SetFilePointer(hFile,param_2,(PLONG)0x0,param_3);
  if (DVar2 == 0xffffffff) {
    uVar3 = GetLastError();
  }
  else {
    uVar3 = 0;
  }
  if (uVar3 != 0) {
    FUN_1000a510(uVar3);
    return 0xffffffff;
  }
  *(byte *)((&DAT_100153c0)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 0x24) =
       *(byte *)((&DAT_100153c0)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 0x24) & 0xfd;
  return DVar2;
}



/* ==== FUN_1000c491 @ 1000c491 ==== 
 * signature: undefined FUN_1000c491(void)
 * body: 1000c491-1000c50f
 */

DWORD FUN_1000c491(undefined4 param_1,uint param_2,LONG param_3,DWORD param_4)

{
  HANDLE hFile;
  DWORD *pDVar1;
  DWORD DVar2;
  uint uVar3;
  
  hFile = (HANDLE)FUN_1000c3a0(param_2);
  if (hFile == (HANDLE)0xffffffff) {
    pDVar1 = FUN_1000a590();
    *pDVar1 = 9;
    return 0xffffffff;
  }
  DVar2 = SetFilePointer(hFile,param_3,(PLONG)0x0,param_4);
  if (DVar2 == 0xffffffff) {
    uVar3 = GetLastError();
  }
  else {
    uVar3 = 0;
  }
  if (uVar3 != 0) {
    FUN_1000a510(uVar3);
    return 0xffffffff;
  }
  *(byte *)((&DAT_100153c0)[(int)param_2 >> 5] + 4 + (param_2 & 0x1f) * 0x24) =
       *(byte *)((&DAT_100153c0)[(int)param_2 >> 5] + 4 + (param_2 & 0x1f) * 0x24) & 0xfd;
  return DVar2;
}



/* ==== FUN_1000c510 @ 1000c510 ==== 
 * signature: undefined FUN_1000c510(void)
 * body: 1000c510-1000c577
 */

undefined8 FUN_1000c510(uint param_1,uint param_2,uint param_3,uint param_4)

{
  ulonglong uVar1;
  longlong lVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar6;
  
  uVar9 = param_1;
  uVar6 = param_4;
  uVar7 = param_2;
  uVar3 = param_3;
  if (param_4 == 0) {
    uVar3 = param_2 / param_3;
    iVar4 = (int)(((ulonglong)param_2 % (ulonglong)param_3 << 0x20 | (ulonglong)param_1) /
                 (ulonglong)param_3);
  }
  else {
    do {
      uVar5 = uVar6 >> 1;
      uVar3 = (uint)(CONCAT14((uVar6 & 1) != 0,uVar3) >> 1);
      uVar8 = uVar7 >> 1;
      uVar9 = (uint)(CONCAT14((uVar7 & 1) != 0,uVar9) >> 1);
      uVar6 = uVar5;
      uVar7 = uVar8;
    } while (uVar5 != 0);
    uVar1 = CONCAT44(uVar8,uVar9) / (ulonglong)uVar3;
    iVar4 = (int)uVar1;
    lVar2 = (ulonglong)param_3 * (uVar1 & 0xffffffff);
    uVar3 = (uint)((ulonglong)lVar2 >> 0x20);
    uVar9 = uVar3 + iVar4 * param_4;
    if (((CARRY4(uVar3,iVar4 * param_4)) || (param_2 < uVar9)) ||
       ((param_2 <= uVar9 && (param_1 < (uint)lVar2)))) {
      iVar4 = iVar4 + -1;
    }
    uVar3 = 0;
  }
  return CONCAT44(uVar3,iVar4);
}



/* ==== FUN_1000c578 @ 1000c578 ==== 
 * signature: undefined FUN_1000c578(void)
 * body: 1000c578-1000c578
 */

void FUN_1000c578(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000c579 @ 1000c579 ==== 
 * signature: undefined FUN_1000c579(void)
 * body: 1000c579-1000c579
 */

void FUN_1000c579(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000c57a @ 1000c57a ==== 
 * signature: undefined FUN_1000c57a(void)
 * body: 1000c57a-1000c57a
 */

void FUN_1000c57a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000c57b @ 1000c57b ==== 
 * signature: undefined FUN_1000c57b(void)
 * body: 1000c57b-1000c57b
 */

void FUN_1000c57b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000c57c @ 1000c57c ==== 
 * signature: undefined FUN_1000c57c(void)
 * body: 1000c57c-1000c57c
 */

void FUN_1000c57c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000c57d @ 1000c57d ==== 
 * signature: undefined FUN_1000c57d(void)
 * body: 1000c57d-1000c57d
 */

void FUN_1000c57d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000c57e @ 1000c57e ==== 
 * signature: undefined FUN_1000c57e(void)
 * body: 1000c57e-1000c57e
 */

void FUN_1000c57e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000c57f @ 1000c57f ==== 
 * signature: undefined FUN_1000c57f(void)
 * body: 1000c57f-1000c57f
 */

void FUN_1000c57f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000c580 @ 1000c580 ==== 
 * signature: undefined8 __stdcall FUN_1000c580(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 1000c580-1000c5a0
 */

undefined8 FUN_1000c580(uint param_1,uint param_2,uint param_3,uint param_4)

{
  ulonglong uVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  bool bVar11;
  
  uVar4 = param_1;
  uVar9 = param_4;
  uVar10 = param_2;
  uVar3 = param_3;
  if (param_4 == 0) {
    iVar6 = (int)(((ulonglong)param_2 % (ulonglong)param_3 << 0x20 | (ulonglong)param_1) %
                 (ulonglong)param_3);
    iVar7 = 0;
  }
  else {
    do {
      uVar5 = uVar9 >> 1;
      uVar3 = (uint)(CONCAT14((uVar9 & 1) != 0,uVar3) >> 1);
      uVar8 = uVar10 >> 1;
      uVar4 = (uint)(CONCAT14((uVar10 & 1) != 0,uVar4) >> 1);
      uVar9 = uVar5;
      uVar10 = uVar8;
    } while (uVar5 != 0);
    uVar1 = CONCAT44(uVar8,uVar4) / (ulonglong)uVar3;
    uVar3 = (int)uVar1 * param_4;
    lVar2 = (uVar1 & 0xffffffff) * (ulonglong)param_3;
    uVar9 = (uint)((ulonglong)lVar2 >> 0x20);
    uVar4 = (uint)lVar2;
    uVar10 = uVar9 + uVar3;
    if (((CARRY4(uVar9,uVar3)) || (param_2 < uVar10)) || ((param_2 <= uVar10 && (param_1 < uVar4))))
    {
      bVar11 = uVar4 < param_3;
      uVar4 = uVar4 - param_3;
      uVar10 = (uVar10 - param_4) - (uint)bVar11;
    }
    iVar6 = -(uVar4 - param_1);
    iVar7 = -(uint)(uVar4 - param_1 != 0) - ((uVar10 - param_2) - (uint)(uVar4 < param_1));
  }
  return CONCAT44(iVar7,iVar6);
}



/* ==== FUN_1000c5a1 @ 1000c5a1 ==== 
 * signature: undefined FUN_1000c5a1(void)
 * body: 1000c5a1-1000c5f4
 */

undefined8 FUN_1000c5a1(undefined4 param_1,uint param_2,uint param_3,uint param_4,int param_5)

{
  ulonglong uVar1;
  longlong lVar2;
  uint in_EAX;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  
  uVar4 = param_2;
  uVar5 = param_3;
  uVar3 = param_4;
  do {
    uVar6 = in_EAX & 1;
    in_EAX = in_EAX >> 1;
    uVar3 = (uint)(CONCAT14(uVar6 != 0,uVar3) >> 1);
    uVar6 = uVar5 & 1;
    uVar5 = uVar5 >> 1;
    uVar4 = (uint)(CONCAT14(uVar6 != 0,uVar4) >> 1);
  } while (in_EAX != 0);
  uVar1 = CONCAT44(uVar5,uVar4) / (ulonglong)uVar3;
  uVar3 = (int)uVar1 * param_5;
  lVar2 = (uVar1 & 0xffffffff) * (ulonglong)param_4;
  uVar5 = (uint)((ulonglong)lVar2 >> 0x20);
  uVar4 = (uint)lVar2;
  uVar6 = uVar5 + uVar3;
  if (((CARRY4(uVar5,uVar3)) || (param_3 < uVar6)) || ((param_3 <= uVar6 && (param_2 < uVar4)))) {
    bVar7 = uVar4 < param_4;
    uVar4 = uVar4 - param_4;
    uVar6 = (uVar6 - param_5) - (uint)bVar7;
  }
  return CONCAT44(-(uint)(uVar4 - param_2 != 0) - ((uVar6 - param_3) - (uint)(uVar4 < param_2)),
                  -(uVar4 - param_2));
}



/* ==== FUN_1000c5f5 @ 1000c5f5 ==== 
 * signature: undefined FUN_1000c5f5(void)
 * body: 1000c5f5-1000c5f5
 */

void FUN_1000c5f5(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000c5f6 @ 1000c5f6 ==== 
 * signature: undefined FUN_1000c5f6(void)
 * body: 1000c5f6-1000c5f6
 */

void FUN_1000c5f6(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000c5f7 @ 1000c5f7 ==== 
 * signature: undefined FUN_1000c5f7(void)
 * body: 1000c5f7-1000c5f7
 */

void FUN_1000c5f7(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000c5f8 @ 1000c5f8 ==== 
 * signature: undefined FUN_1000c5f8(void)
 * body: 1000c5f8-1000c5f8
 */

void FUN_1000c5f8(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000c5f9 @ 1000c5f9 ==== 
 * signature: undefined FUN_1000c5f9(void)
 * body: 1000c5f9-1000c5f9
 */

void FUN_1000c5f9(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000c5fa @ 1000c5fa ==== 
 * signature: undefined FUN_1000c5fa(void)
 * body: 1000c5fa-1000c5fa
 */

void FUN_1000c5fa(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000c5fb @ 1000c5fb ==== 
 * signature: undefined FUN_1000c5fb(void)
 * body: 1000c5fb-1000c5fb
 */

void FUN_1000c5fb(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000c5fc @ 1000c5fc ==== 
 * signature: undefined FUN_1000c5fc(void)
 * body: 1000c5fc-1000c5fc
 */

void FUN_1000c5fc(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000c5fd @ 1000c5fd ==== 
 * signature: undefined FUN_1000c5fd(void)
 * body: 1000c5fd-1000c5fd
 */

void FUN_1000c5fd(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000c5fe @ 1000c5fe ==== 
 * signature: undefined FUN_1000c5fe(void)
 * body: 1000c5fe-1000c5fe
 */

void FUN_1000c5fe(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000c5ff @ 1000c5ff ==== 
 * signature: undefined FUN_1000c5ff(void)
 * body: 1000c5ff-1000c5ff
 */

void FUN_1000c5ff(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000c600 @ 1000c600 ==== 
 * signature: undefined FUN_1000c600(void)
 * body: 1000c600-1000c633
 */

longlong FUN_1000c600(uint param_1,int param_2,uint param_3,int param_4)

{
  if (param_4 == 0 && param_2 == 0) {
    return (ulonglong)param_1 * (ulonglong)param_3;
  }
  return CONCAT44((int)((ulonglong)param_1 * (ulonglong)param_3 >> 0x20) +
                  param_2 * param_3 + param_1 * param_4,
                  (int)((ulonglong)param_1 * (ulonglong)param_3));
}



/* ==== FUN_1000c634 @ 1000c634 ==== 
 * signature: undefined FUN_1000c634(void)
 * body: 1000c634-1000c634
 */

void FUN_1000c634(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000c635 @ 1000c635 ==== 
 * signature: undefined FUN_1000c635(void)
 * body: 1000c635-1000c635
 */

void FUN_1000c635(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000c636 @ 1000c636 ==== 
 * signature: undefined FUN_1000c636(void)
 * body: 1000c636-1000c636
 */

void FUN_1000c636(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000c637 @ 1000c637 ==== 
 * signature: undefined FUN_1000c637(void)
 * body: 1000c637-1000c637
 */

void FUN_1000c637(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000c638 @ 1000c638 ==== 
 * signature: undefined FUN_1000c638(void)
 * body: 1000c638-1000c638
 */

void FUN_1000c638(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000c639 @ 1000c639 ==== 
 * signature: undefined FUN_1000c639(void)
 * body: 1000c639-1000c639
 */

void FUN_1000c639(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000c63a @ 1000c63a ==== 
 * signature: undefined FUN_1000c63a(void)
 * body: 1000c63a-1000c63a
 */

void FUN_1000c63a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000c63b @ 1000c63b ==== 
 * signature: undefined FUN_1000c63b(void)
 * body: 1000c63b-1000c63b
 */

void FUN_1000c63b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000c63c @ 1000c63c ==== 
 * signature: undefined FUN_1000c63c(void)
 * body: 1000c63c-1000c63c
 */

void FUN_1000c63c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000c63d @ 1000c63d ==== 
 * signature: undefined FUN_1000c63d(void)
 * body: 1000c63d-1000c63d
 */

void FUN_1000c63d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000c63e @ 1000c63e ==== 
 * signature: undefined FUN_1000c63e(void)
 * body: 1000c63e-1000c63e
 */

void FUN_1000c63e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000c63f @ 1000c63f ==== 
 * signature: undefined FUN_1000c63f(void)
 * body: 1000c63f-1000c63f
 */

void FUN_1000c63f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000c640 @ 1000c640 ==== 
 * signature: undefined FUN_1000c640(void)
 * body: 1000c640-1000c644
 */

int __fastcall FUN_1000c640(undefined4 param_1,int param_2)

{
  return param_2 + -1;
}



/* ==== FUN_1000c645 @ 1000c645 ==== 
 * signature: undefined FUN_1000c645(void)
 * body: 1000c645-1000c70b
 */

uint * FUN_1000c645(uint *param_1,char param_2)

{
  uint uVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  
  while (((uint)param_1 & 3) != 0) {
    uVar1 = *param_1;
    if ((char)uVar1 == param_2) {
      return param_1;
    }
    param_1 = (uint *)((int)param_1 + 1);
    if ((char)uVar1 == '\0') {
      return (uint *)0x0;
    }
  }
  while( true ) {
    while( true ) {
      uVar1 = *param_1;
      uVar4 = uVar1 ^ CONCAT22(CONCAT11(param_2,param_2),CONCAT11(param_2,param_2));
      uVar3 = uVar1 ^ 0xffffffff ^ uVar1 + 0x7efefeff;
      puVar5 = param_1 + 1;
      if (((uVar4 ^ 0xffffffff ^ uVar4 + 0x7efefeff) & 0x81010100) != 0) break;
      param_1 = puVar5;
      if ((uVar3 & 0x81010100) != 0) {
        if ((uVar3 & 0x1010100) != 0) {
          return (uint *)0x0;
        }
        if ((uVar1 + 0x7efefeff & 0x80000000) == 0) {
          return (uint *)0x0;
        }
      }
    }
    uVar1 = *param_1;
    if ((char)uVar1 == param_2) {
      return param_1;
    }
    if ((char)uVar1 == '\0') {
      return (uint *)0x0;
    }
    cVar2 = (char)(uVar1 >> 8);
    if (cVar2 == param_2) {
      return (uint *)((int)param_1 + 1);
    }
    if (cVar2 == '\0') {
      return (uint *)0x0;
    }
    cVar2 = (char)(uVar1 >> 0x10);
    if (cVar2 == param_2) {
      return (uint *)((int)param_1 + 2);
    }
    if (cVar2 == '\0') break;
    cVar2 = (char)(uVar1 >> 0x18);
    if (cVar2 == param_2) {
      return (uint *)((int)param_1 + 3);
    }
    param_1 = puVar5;
    if (cVar2 == '\0') {
      return (uint *)0x0;
    }
  }
  return (uint *)0x0;
}



/* ==== KERNEL32.DLL::RtlUnwind @ 1000c70c ==== 
 * signature: void __stdcall RtlUnwind(PVOID TargetFrame, PVOID TargetIp, PEXCEPTION_RECORD ExceptionRecord, PVOID ReturnValue)
 * body: 1000c70c-1000c711
 * thunk to: KERNEL32.DLL::RtlUnwind
 */

void RtlUnwind(PVOID TargetFrame,PVOID TargetIp,PEXCEPTION_RECORD ExceptionRecord,PVOID ReturnValue)

{
                    /* WARNING: Could not recover jumptable at 0x1000c70c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  RtlUnwind(TargetFrame,TargetIp,ExceptionRecord,ReturnValue);
  return;
}



/* ==== FUN_1000c720 @ 1000c720 ==== 
 * signature: undefined FUN_1000c720(void)
 * body: 1000c720-1000c72d
 */

void FUN_1000c720(void)

{
  int unaff_EBP;
  
  FUN_10004720(*(undefined **)(unaff_EBP + -0x1a4));
  return;
}



/* ==== FUN_1000c72e @ 1000c72e ==== 
 * signature: undefined FUN_1000c72e(void)
 * body: 1000c72e-1000c73b
 */

void FUN_1000c72e(void)

{
  int unaff_EBP;
  
  FUN_10004720(*(undefined **)(unaff_EBP + -0x188));
  return;
}



/* ==== FUN_1000c73c @ 1000c73c ==== 
 * signature: undefined FUN_1000c73c(void)
 * body: 1000c73c-1000c749
 */

void FUN_1000c73c(void)

{
  int unaff_EBP;
  
  FUN_10004720(*(undefined **)(unaff_EBP + -0x1a4));
  return;
}



/* ==== FUN_1000c74a @ 1000c74a ==== 
 * signature: undefined __cdecl FUN_1000c74a(PEXCEPTION_RECORD param_1, PVOID param_2, DWORD param_3, undefined4 param_4)
 * body: 1000c74a-1000c753
 */

void __cdecl FUN_1000c74a(PEXCEPTION_RECORD param_1,PVOID param_2,DWORD param_3,undefined4 param_4)

{
  FUN_10004860(param_1,param_2,param_3,param_4);
  return;
}


