/* Ghidra 12.1.4 generated C-like pseudocode for xobglu32.dll.
 * Not original source. Names and types are inferred unless a header says otherwise. Not verified to compile. */

/* ==== FUN_10001000 @ 10001000 ==== 
 * signature: undefined4 __stdcall FUN_10001000(undefined4 param_1, undefined4 param_2)
 * body: 10001000-10001075;1000107b-100010a4;100010aa-100010bd;100010ce-100010de
 */

undefined4 FUN_10001000(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  OutputDebugStringA(s_In_DLLEntryPoint__DllMain_10006004);
  iVar1 = FUN_100017ac();
  if (iVar1 == 0) {
    OutputDebugStringA(s_In_DllEntryPoint__thk_ThunkConne_10006044);
    uVar2 = 0;
  }
  else {
    iVar1 = FUN_1000196c();
    if (iVar1 == 0) {
      OutputDebugStringA(s_thkBack_ThunkConnect32_ret_FALSE_10006098);
      uVar2 = 0;
    }
    else {
      OutputDebugStringA(s_In_DllEntryPoint__thk_ThunkConne_100060c0);
      switch(param_2) {
      case 0:
        break;
      case 1:
        break;
      case 2:
        break;
      case 3:
      }
      uVar2 = 1;
    }
  }
  return uVar2;
}



/* ==== MyLoadLibrary32 @ 100010df ==== 
 * signature: undefined __stdcall MyLoadLibrary32(void)
 * body: 100010df-100010f9
 */

void MyLoadLibrary32(void)

{
                    /* 0x10df  1  MyLoadLibrary32 */
  FUN_100017d5();
  return;
}



/* ==== ThunkFreeLibrary32 @ 100010fa ==== 
 * signature: undefined __stdcall ThunkFreeLibrary32(void)
 * body: 100010fa-10001114
 */

void ThunkFreeLibrary32(void)

{
                    /* 0x10fa  4  ThunkFreeLibrary32 */
  FUN_100017f3();
  return;
}



/* ==== ThunkGetXMethResource32 @ 10001115 ==== 
 * signature: undefined __stdcall ThunkGetXMethResource32(void)
 * body: 10001115-1000112f
 */

void ThunkGetXMethResource32(void)

{
                    /* 0x1115  8  ThunkGetXMethResource32 */
  FUN_1000180a();
  return;
}



/* ==== ThunkGetXMethSize32 @ 10001130 ==== 
 * signature: undefined __stdcall ThunkGetXMethSize32(void)
 * body: 10001130-1000114e
 */

void ThunkGetXMethSize32(void)

{
                    /* 0x1130  9  ThunkGetXMethSize32 */
  FUN_10001824();
  return;
}



/* ==== ThunkGetXMethHandle32 @ 1000114f ==== 
 * signature: undefined __stdcall ThunkGetXMethHandle32(void)
 * body: 1000114f-1000116d
 */

void ThunkGetXMethHandle32(void)

{
                    /* 0x114f  7  ThunkGetXMethHandle32 */
  FUN_10001846();
  return;
}



/* ==== ThunkGetXMethData32 @ 1000116e ==== 
 * signature: undefined __stdcall ThunkGetXMethData32(undefined2 param_1)
 * body: 1000116e-10001188
 */

void ThunkGetXMethData32(undefined2 param_1)

{
                    /* 0x116e  6  ThunkGetXMethData32 */
  FUN_10001864(param_1);
  return;
}



/* ==== ThunkFreeXMethHandle32 @ 10001189 ==== 
 * signature: undefined __stdcall ThunkFreeXMethHandle32(void)
 * body: 10001189-100011a3
 */

void ThunkFreeXMethHandle32(void)

{
                    /* 0x1189  5  ThunkFreeXMethHandle32 */
  FUN_10001884();
  return;
}



/* ==== ThunkGetXObjectProcAddress32 @ 100011a4 ==== 
 * signature: undefined __stdcall ThunkGetXObjectProcAddress32(undefined2 param_1)
 * body: 100011a4-100011c2
 */

void ThunkGetXObjectProcAddress32(undefined2 param_1)

{
                    /* 0x11a4  10  ThunkGetXObjectProcAddress32 */
  FUN_1000189b(param_1);
  return;
}



/* ==== ThunkCallFixed32 @ 100011c3 ==== 
 * signature: uint __stdcall ThunkCallFixed32(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 100011c3-10001215
 */

uint ThunkCallFixed32(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  uint uVar2;
  
                    /* 0x11c3  2  ThunkCallFixed32 */
  uVar1 = DAT_10006000;
  DAT_10006000 = param_3;
  uVar2 = FUN_100018c8();
  DAT_10006000 = uVar1;
  return uVar2;
}



/* ==== ThunkCallGeneral32 @ 10001216 ==== 
 * signature: undefined4 __stdcall ThunkCallGeneral32(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 10001216-1000125d
 */

undefined4 ThunkCallGeneral32(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
                    /* 0x1216  3  ThunkCallGeneral32 */
  uVar1 = DAT_10006000;
  DAT_10006000 = param_3;
  FUN_100018c4();
  DAT_10006000 = uVar1;
  return 0;
}



/* ==== xxobj_Dispose32 @ 1000125e ==== 
 * signature: uint __stdcall xxobj_Dispose32(undefined4 param_1)
 * body: 1000125e-1000128e
 * note: __stdcall xxobj_Dispose32,4
 */

/* __stdcall xxobj_Dispose32,4 */

uint xxobj_Dispose32(undefined4 param_1)

{
  uint in_EAX;
  
                    /* 0x125e  37  _xxobj_Dispose32@4 */
  if (DAT_10006000 != 0) {
    in_EAX = (**(code **)(DAT_10006000 + 4))(param_1);
  }
  return in_EAX & 0xffff0000;
}



/* ==== xmem_New32 @ 1000128f ==== 
 * signature: undefined4 __stdcall xmem_New32(undefined4 param_1, undefined4 param_2)
 * body: 1000128f-100012c7
 */

undefined4 xmem_New32(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
                    /* 0x128f  31  xmem_New32 */
  if (DAT_10006000 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(DAT_10006000 + 8))(param_1,param_2);
  }
  return uVar1;
}



/* ==== xmem_Dispose32 @ 100012c8 ==== 
 * signature: uint __stdcall xmem_Dispose32(undefined4 param_1)
 * body: 100012c8-100012f8
 */

uint xmem_Dispose32(undefined4 param_1)

{
  uint in_EAX;
  
                    /* 0x12c8  27  xmem_Dispose32 */
  if (DAT_10006000 != 0) {
    in_EAX = (**(code **)(DAT_10006000 + 0xc))(param_1);
  }
  return in_EAX & 0xffff0000;
}



/* ==== xmem_SetSize32 @ 100012f9 ==== 
 * signature: undefined4 __stdcall xmem_SetSize32(undefined4 param_1, undefined4 param_2)
 * body: 100012f9-10001331
 */

undefined4 xmem_SetSize32(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
                    /* 0x12f9  33  xmem_SetSize32 */
  if (DAT_10006000 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(DAT_10006000 + 0x10))(param_1,param_2);
  }
  return uVar1;
}



/* ==== xmem_GetSize32 @ 10001332 ==== 
 * signature: undefined4 __stdcall xmem_GetSize32(undefined4 param_1)
 * body: 10001332-10001366
 */

undefined4 xmem_GetSize32(undefined4 param_1)

{
  undefined4 uVar1;
  
                    /* 0x1332  29  xmem_GetSize32 */
  if (DAT_10006000 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(DAT_10006000 + 0x14))(param_1);
  }
  return uVar1;
}



/* ==== xmem_Lock32 @ 10001367 ==== 
 * signature: undefined4 __stdcall xmem_Lock32(undefined4 param_1)
 * body: 10001367-1000139b
 */

undefined4 xmem_Lock32(undefined4 param_1)

{
  undefined4 uVar1;
  
                    /* 0x1367  30  xmem_Lock32 */
  if (DAT_10006000 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(DAT_10006000 + 0x18))(param_1);
  }
  return uVar1;
}



/* ==== xmem_Unlock32 @ 1000139c ==== 
 * signature: uint __stdcall xmem_Unlock32(undefined4 param_1)
 * body: 1000139c-100013cc
 */

uint xmem_Unlock32(undefined4 param_1)

{
  uint in_EAX;
  
                    /* 0x139c  34  xmem_Unlock32 */
  if (DAT_10006000 != 0) {
    in_EAX = (**(code **)(DAT_10006000 + 0x1c))(param_1);
  }
  return in_EAX & 0xffff0000;
}



/* ==== xmem_Clone32 @ 100013cd ==== 
 * signature: undefined4 __stdcall xmem_Clone32(undefined4 param_1)
 * body: 100013cd-10001401
 */

undefined4 xmem_Clone32(undefined4 param_1)

{
  undefined4 uVar1;
  
                    /* 0x13cd  25  xmem_Clone32 */
  if (DAT_10006000 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(DAT_10006000 + 0x20))(param_1);
  }
  return uVar1;
}



/* ==== xmem_AppendPtr32 @ 10001402 ==== 
 * signature: undefined4 __stdcall xmem_AppendPtr32(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 10001402-1000143e
 */

undefined4 xmem_AppendPtr32(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
                    /* 0x1402  24  xmem_AppendPtr32 */
  if (DAT_10006000 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(DAT_10006000 + 0x24))(param_1,param_2,param_3);
  }
  return uVar1;
}



/* ==== xmem_Equal32 @ 1000143f ==== 
 * signature: undefined4 __stdcall xmem_Equal32(undefined4 param_1, undefined4 param_2)
 * body: 1000143f-10001477
 */

undefined4 xmem_Equal32(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
                    /* 0x143f  28  xmem_Equal32 */
  if (DAT_10006000 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(DAT_10006000 + 0x28))(param_1,param_2);
  }
  return uVar1;
}



/* ==== xmem_Copy32 @ 10001478 ==== 
 * signature: uint __stdcall xmem_Copy32(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 10001478-100014b0
 */

uint xmem_Copy32(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  uint in_EAX;
  
                    /* 0x1478  26  xmem_Copy32 */
  if (DAT_10006000 != 0) {
    in_EAX = (**(code **)(DAT_10006000 + 0x2c))(param_1,param_2,param_3);
  }
  return in_EAX & 0xffff0000;
}



/* ==== xmem_ZeroPtr32 @ 100014b1 ==== 
 * signature: uint __stdcall xmem_ZeroPtr32(undefined4 param_1, undefined4 param_2)
 * body: 100014b1-100014e5
 */

uint xmem_ZeroPtr32(undefined4 param_1,undefined4 param_2)

{
  uint in_EAX;
  
                    /* 0x14b1  35  xmem_ZeroPtr32 */
  if (DAT_10006000 != 0) {
    in_EAX = (**(code **)(DAT_10006000 + 0x30))(param_1,param_2);
  }
  return in_EAX & 0xffff0000;
}



/* ==== xstring_New32 @ 100014e6 ==== 
 * signature: undefined4 __stdcall xstring_New32(undefined4 param_1)
 * body: 100014e6-1000151a
 */

undefined4 xstring_New32(undefined4 param_1)

{
  undefined4 uVar1;
  
                    /* 0x14e6  36  xstring_New32 */
  if (DAT_10006000 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(DAT_10006000 + 0x34))(param_1);
  }
  return uVar1;
}



/* ==== xShowMsg32 @ 1000151b ==== 
 * signature: uint __stdcall xShowMsg32(undefined4 param_1)
 * body: 1000151b-1000154b
 */

uint xShowMsg32(undefined4 param_1)

{
  uint in_EAX;
  
                    /* 0x151b  20  xShowMsg32 */
  if (DAT_10006000 != 0) {
    in_EAX = (**(code **)(DAT_10006000 + 0x38))(param_1);
  }
  return in_EAX & 0xffff0000;
}



/* ==== xgetStageWindow32 @ 1000154c ==== 
 * signature: undefined4 __stdcall xgetStageWindow32(void)
 * body: 1000154c-10001577
 */

undefined4 xgetStageWindow32(void)

{
  undefined4 uVar1;
  
                    /* 0x154c  23  xgetStageWindow32 */
  if (DAT_10006000 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(DAT_10006000 + 0x3c))();
  }
  return uVar1;
}



/* ==== xfileDlg_SaveAs32 @ 10001578 ==== 
 * signature: undefined4 __stdcall xfileDlg_SaveAs32(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 10001578-100015b4
 */

undefined4 xfileDlg_SaveAs32(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
                    /* 0x1578  22  xfileDlg_SaveAs32 */
  if (DAT_10006000 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(DAT_10006000 + 0x48))(param_1,param_2,param_3);
  }
  return uVar1;
}



/* ==== xfileDlg_Open32 @ 100015b5 ==== 
 * signature: undefined4 __stdcall xfileDlg_Open32(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 100015b5-100015f1
 */

undefined4 xfileDlg_Open32(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
                    /* 0x15b5  21  xfileDlg_Open32 */
  if (DAT_10006000 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(DAT_10006000 + 0x4c))(param_1,param_2,param_3);
  }
  return uVar1;
}



/* ==== xConvertMACToDosPath32 @ 100015f2 ==== 
 * signature: uint __stdcall xConvertMACToDosPath32(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 100015f2-1000162a
 */

uint xConvertMACToDosPath32(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  uint in_EAX;
  
                    /* 0x15f2  13  xConvertMACToDosPath32 */
  if (DAT_10006000 != 0) {
    in_EAX = (**(code **)(DAT_10006000 + 0x50))(param_1,param_2,param_3);
  }
  return in_EAX & 0xffff0000;
}



/* ==== xGetLingoGlobal32 @ 1000162b ==== 
 * signature: undefined4 __stdcall xGetLingoGlobal32(undefined4 param_1)
 * body: 1000162b-1000165f
 */

undefined4 xGetLingoGlobal32(undefined4 param_1)

{
  undefined4 uVar1;
  
                    /* 0x162b  17  xGetLingoGlobal32 */
  if (DAT_10006000 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(DAT_10006000 + 0x58))(param_1);
  }
  return uVar1;
}



/* ==== xSetLingoGlobal32 @ 10001660 ==== 
 * signature: uint __stdcall xSetLingoGlobal32(undefined4 param_1, undefined4 param_2)
 * body: 10001660-10001694
 */

uint xSetLingoGlobal32(undefined4 param_1,undefined4 param_2)

{
  uint in_EAX;
  
                    /* 0x1660  19  xSetLingoGlobal32 */
  if (DAT_10006000 != 0) {
    in_EAX = (**(code **)(DAT_10006000 + 0x5c))(param_1,param_2);
  }
  return in_EAX & 0xffff0000;
}



/* ==== xConvertSymbolToStr32 @ 10001695 ==== 
 * signature: uint __stdcall xConvertSymbolToStr32(undefined4 param_1, undefined4 param_2)
 * body: 10001695-100016c9
 */

uint xConvertSymbolToStr32(undefined4 param_1,undefined4 param_2)

{
  uint in_EAX;
  
                    /* 0x1695  15  xConvertSymbolToStr32 */
  if (DAT_10006000 != 0) {
    in_EAX = (**(code **)(DAT_10006000 + 0x60))(param_1,param_2);
  }
  return in_EAX & 0xffff0000;
}



/* ==== xConvertStrToSymbol32 @ 100016ca ==== 
 * signature: undefined4 __stdcall xConvertStrToSymbol32(undefined4 param_1)
 * body: 100016ca-100016fe
 */

undefined4 xConvertStrToSymbol32(undefined4 param_1)

{
  undefined4 uVar1;
  
                    /* 0x16ca  14  xConvertStrToSymbol32 */
  if (DAT_10006000 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(DAT_10006000 + 100))(param_1);
  }
  return uVar1;
}



/* ==== xSendPerform32 @ 100016ff ==== 
 * signature: uint __stdcall xSendPerform32(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 100016ff-10001737
 */

uint xSendPerform32(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  uint in_EAX;
  
                    /* 0x16ff  18  xSendPerform32 */
  if (DAT_10006000 != 0) {
    in_EAX = (**(code **)(DAT_10006000 + 0x68))(param_1,param_2,param_3);
  }
  return in_EAX & 0xffff0000;
}



/* ==== xFindFactory32 @ 10001738 ==== 
 * signature: undefined4 __stdcall xFindFactory32(undefined4 param_1)
 * body: 10001738-1000176c
 */

undefined4 xFindFactory32(undefined4 param_1)

{
  undefined4 uVar1;
  
                    /* 0x1738  16  xFindFactory32 */
  if (DAT_10006000 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(DAT_10006000 + 0x6c))(param_1);
  }
  return uVar1;
}



/* ==== xmem_ReverseBytes32 @ 1000176d ==== 
 * signature: uint __stdcall xmem_ReverseBytes32(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 1000176d-100017a9
 */

uint xmem_ReverseBytes32(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4
                        )

{
  uint in_EAX;
  
                    /* 0x176d  32  xmem_ReverseBytes32 */
  if (DAT_10006000 != 0) {
    in_EAX = (**(code **)(DAT_10006000 + 0x78))(param_1,param_2,param_3,param_4);
  }
  return in_EAX & 0xffff0000;
}



/* ==== FUN_100017ac @ 100017ac ==== 
 * signature: undefined __stdcall FUN_100017ac(void)
 * body: 100017ac-100017bc
 */

void FUN_100017ac(void)

{
  ThunkConnect32(&thk_ThunkData32);
  return;
}



/* ==== FUN_100017d5 @ 100017d5 ==== 
 * signature: undefined __stdcall FUN_100017d5(void)
 * body: 100017d5-100017f2
 */

void FUN_100017d5(void)

{
  undefined4 uVar1;
  
  uVar1 = SMapLS_IP_EBP_8();
  (*(code *)&SUB_10006118)(uVar1);
  SUnMapLS_IP_EBP_8();
  return;
}



/* ==== FUN_100017f3 @ 100017f3 ==== 
 * signature: undefined __stdcall FUN_100017f3(void)
 * body: 100017f3-10001809
 */

void FUN_100017f3(void)

{
  (*(code *)&SUB_10006118)();
  return;
}



/* ==== FUN_1000180a @ 1000180a ==== 
 * signature: undefined2 __stdcall FUN_1000180a(void)
 * body: 1000180a-10001823
 */

undefined2 FUN_1000180a(void)

{
  undefined2 uVar1;
  
  uVar1 = (*(code *)&SUB_10006118)();
  return uVar1;
}



/* ==== FUN_10001824 @ 10001824 ==== 
 * signature: uint __stdcall FUN_10001824(void)
 * body: 10001824-10001845
 */

uint FUN_10001824(void)

{
  undefined8 uVar1;
  
  uVar1 = (*(code *)&SUB_10006118)();
  return (uint)uVar1 & 0xffff | (int)((ulonglong)uVar1 >> 0x20) << 0x10;
}



/* ==== FUN_10001846 @ 10001846 ==== 
 * signature: undefined2 __stdcall FUN_10001846(void)
 * body: 10001846-10001863
 */

undefined2 FUN_10001846(void)

{
  undefined2 uVar1;
  
  uVar1 = (*(code *)&SUB_10006118)();
  return uVar1;
}



/* ==== FUN_10001864 @ 10001864 ==== 
 * signature: undefined __stdcall FUN_10001864(undefined2 param_1)
 * body: 10001864-10001883
 */

void FUN_10001864(undefined2 param_1)

{
  undefined2 uVar1;
  undefined2 extraout_DX;
  
  uVar1 = (*(code *)&SUB_10006118)(param_1);
  MapSL(CONCAT22(extraout_DX,uVar1));
  return;
}



/* ==== FUN_10001884 @ 10001884 ==== 
 * signature: undefined __stdcall FUN_10001884(void)
 * body: 10001884-1000189a
 */

void FUN_10001884(void)

{
  (*(code *)&SUB_10006118)();
  return;
}



/* ==== FUN_1000189b @ 1000189b ==== 
 * signature: undefined __stdcall FUN_1000189b(undefined2 param_1)
 * body: 1000189b-100018c3
 */

void FUN_1000189b(undefined2 param_1)

{
  undefined4 uVar1;
  
  uVar1 = SMapLS_IP_EBP_12(param_1);
  (*(code *)&SUB_10006118)(uVar1);
  SUnMapLS_IP_EBP_12();
  return;
}



/* ==== FUN_100018c4 @ 100018c4 ==== 
 * signature: uint __stdcall FUN_100018c4(void)
 * body: 100018c4-100018c7
 */

uint FUN_100018c4(void)

{
  undefined8 uVar1;
  
  uVar1 = (*(code *)&SUB_10006118)();
  return (uint)uVar1 & 0xffff | (int)((ulonglong)uVar1 >> 0x20) << 0x10;
}



/* ==== FUN_100018c8 @ 100018c8 ==== 
 * signature: uint __stdcall FUN_100018c8(void)
 * body: 100018c8-100018f1
 */

uint FUN_100018c8(void)

{
  undefined8 uVar1;
  
  uVar1 = (*(code *)&SUB_10006118)();
  return (uint)uVar1 & 0xffff | (int)((ulonglong)uVar1 >> 0x20) << 0x10;
}



/* ==== FUN_1000196c @ 1000196c ==== 
 * signature: undefined __stdcall FUN_1000196c(void)
 * body: 1000196c-1000197c
 */

void FUN_1000196c(void)

{
  ThunkConnect32(&thkBack_ThunkData32);
  return;
}



/* ==== FUN_1000197d @ 1000197d ==== 
 * signature: undefined __stdcall FUN_1000197d(void)
 * body: 1000197d-1000197f
 */

void FUN_1000197d(void)

{
  return;
}



/* ==== FUN_10001980 @ 10001980 ==== 
 * signature: undefined __stdcall FUN_10001980(void)
 * body: 10001980-10001984
 */

void FUN_10001980(void)

{
  return;
}



/* ==== FUN_10001985 @ 10001985 ==== 
 * signature: undefined __stdcall FUN_10001985(void)
 * body: 10001985-10001987
 */

void FUN_10001985(void)

{
  return;
}



/* ==== FUN_10001988 @ 10001988 ==== 
 * signature: undefined __stdcall FUN_10001988(void)
 * body: 10001988-1000198c
 */

void FUN_10001988(void)

{
  return;
}



/* ==== FUN_1000198d @ 1000198d ==== 
 * signature: undefined __stdcall FUN_1000198d(void)
 * body: 1000198d-1000198f
 */

void FUN_1000198d(void)

{
  return;
}



/* ==== FUN_10001990 @ 10001990 ==== 
 * signature: undefined __stdcall FUN_10001990(void)
 * body: 10001990-10001994
 */

void FUN_10001990(void)

{
  return;
}



/* ==== FUN_10001995 @ 10001995 ==== 
 * signature: undefined __stdcall FUN_10001995(void)
 * body: 10001995-10001997
 */

void FUN_10001995(void)

{
  return;
}



/* ==== FUN_10001998 @ 10001998 ==== 
 * signature: undefined __stdcall FUN_10001998(void)
 * body: 10001998-1000199c
 */

void FUN_10001998(void)

{
  return;
}



/* ==== FUN_1000199d @ 1000199d ==== 
 * signature: undefined __stdcall FUN_1000199d(void)
 * body: 1000199d-100019a4
 */

void FUN_1000199d(void)

{
  return;
}



/* ==== FUN_100019a5 @ 100019a5 ==== 
 * signature: undefined FUN_100019a5(void)
 * body: 100019a5-100019a7
 */

void FUN_100019a5(void)

{
  return;
}



/* ==== FUN_100019a8 @ 100019a8 ==== 
 * signature: undefined __stdcall FUN_100019a8(void)
 * body: 100019a8-100019ac
 */

void FUN_100019a8(void)

{
  return;
}



/* ==== FUN_100019ad @ 100019ad ==== 
 * signature: undefined __stdcall FUN_100019ad(void)
 * body: 100019ad-100019b4
 */

void FUN_100019ad(void)

{
  return;
}



/* ==== FUN_100019b5 @ 100019b5 ==== 
 * signature: undefined FUN_100019b5(void)
 * body: 100019b5-10001a03
 */

void FUN_100019b5(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int unaff_EBX;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0;
  uStack_8 = 0;
  uStack_10 = *(undefined4 *)(unaff_EBX + 0x16);
  uStack_14 = *(undefined4 *)(unaff_EBX + 0x1a);
  uVar4 = *(undefined4 *)(unaff_EBX + 0x1e);
  uStack_c = uVar4;
  uVar1 = MapSLFix();
  uVar3 = *(undefined4 *)(unaff_EBX + 0x22);
  uStack_c = uVar3;
  uVar2 = MapSLFix();
  K32Thk1632Prolog();
  xmem_ReverseBytes32(uVar2,uVar3,uVar1,uVar4);
  K32Thk1632Epilog();
  UnMapSLFixArray(2,&uStack_14);
  return;
}



/* ==== FUN_10001a04 @ 10001a04 ==== 
 * signature: undefined __stdcall FUN_10001a04(void)
 * body: 10001a04-10001a3a
 */

void FUN_10001a04(void)

{
  undefined4 uVar1;
  int unaff_EBX;
  undefined4 uStack_8;
  undefined4 local_4;
  
  uStack_8 = *(undefined4 *)(unaff_EBX + 0x16);
  local_4 = uStack_8;
  uVar1 = MapSLFix();
  K32Thk1632Prolog();
  xFindFactory32(uVar1);
  K32Thk1632Epilog();
  UnMapSLFixArray(1,&uStack_8);
  FUN_10001988();
  return;
}



/* ==== FUN_10001a3b @ 10001a3b ==== 
 * signature: undefined __stdcall FUN_10001a3b(void)
 * body: 10001a3b-10001a57
 */

void FUN_10001a3b(void)

{
  int unaff_EBX;
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar3 = *(undefined4 *)(unaff_EBX + 0x16);
  uVar2 = *(undefined4 *)(unaff_EBX + 0x1a);
  uVar1 = *(undefined4 *)(unaff_EBX + 0x1e);
  K32Thk1632Prolog();
  xSendPerform32(uVar1,uVar2,uVar3);
  K32Thk1632Epilog();
  FUN_100019a8();
  return;
}



/* ==== FUN_10001a58 @ 10001a58 ==== 
 * signature: undefined __stdcall FUN_10001a58(void)
 * body: 10001a58-10001a8e
 */

void FUN_10001a58(void)

{
  undefined4 uVar1;
  int unaff_EBX;
  undefined4 uStack_8;
  undefined4 local_4;
  
  uStack_8 = *(undefined4 *)(unaff_EBX + 0x16);
  local_4 = uStack_8;
  uVar1 = MapSLFix();
  K32Thk1632Prolog();
  xConvertStrToSymbol32(uVar1);
  K32Thk1632Epilog();
  UnMapSLFixArray(1,&uStack_8);
  FUN_10001988();
  return;
}



/* ==== FUN_10001a8f @ 10001a8f ==== 
 * signature: undefined __stdcall FUN_10001a8f(void)
 * body: 10001a8f-10001acd
 */

void FUN_10001a8f(void)

{
  undefined4 uVar1;
  int unaff_EBX;
  undefined4 uVar2;
  undefined4 uStack_c;
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0;
  uStack_c = *(undefined4 *)(unaff_EBX + 0x16);
  local_8 = uStack_c;
  uVar1 = MapSLFix();
  uVar2 = *(undefined4 *)(unaff_EBX + 0x1a);
  K32Thk1632Prolog();
  xConvertSymbolToStr32(uVar2,uVar1);
  K32Thk1632Epilog();
  UnMapSLFixArray(1,&uStack_c);
  FUN_10001998();
  return;
}



/* ==== FUN_10001ace @ 10001ace ==== 
 * signature: undefined __stdcall FUN_10001ace(void)
 * body: 10001ace-10001b03
 */

void FUN_10001ace(void)

{
  undefined4 uVar1;
  int unaff_EBX;
  undefined4 uVar2;
  undefined4 uStack_8;
  undefined4 local_4;
  
  uStack_8 = *(undefined4 *)(unaff_EBX + 0x16);
  uVar2 = *(undefined4 *)(unaff_EBX + 0x1a);
  local_4 = uVar2;
  uVar1 = MapSLFix();
  K32Thk1632Prolog();
  xSetLingoGlobal32(uVar1,uVar2);
  K32Thk1632Epilog();
  UnMapSLFixArray(1,&uStack_8);
  FUN_10001998();
  return;
}



/* ==== FUN_10001b04 @ 10001b04 ==== 
 * signature: undefined __stdcall FUN_10001b04(void)
 * body: 10001b04-10001b3a
 */

void FUN_10001b04(void)

{
  undefined4 uVar1;
  int unaff_EBX;
  undefined4 uStack_8;
  undefined4 local_4;
  
  uStack_8 = *(undefined4 *)(unaff_EBX + 0x16);
  local_4 = uStack_8;
  uVar1 = MapSLFix();
  K32Thk1632Prolog();
  xGetLingoGlobal32(uVar1);
  K32Thk1632Epilog();
  UnMapSLFixArray(1,&uStack_8);
  FUN_10001988();
  return;
}



/* ==== FUN_10001b3b @ 10001b3b ==== 
 * signature: undefined __stdcall FUN_10001b3b(void)
 * body: 10001b3b-10001b8b
 */

void FUN_10001b3b(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int unaff_EBX;
  undefined4 uVar3;
  undefined4 uStack_14;
  uint uStack_10;
  undefined4 local_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0;
  uStack_8 = 0;
  uStack_10 = (uint)*(ushort *)(unaff_EBX + 0x16);
  uStack_14 = *(undefined4 *)(unaff_EBX + 0x18);
  local_c = uStack_14;
  uVar1 = MapSLFix();
  uVar3 = *(undefined4 *)(unaff_EBX + 0x1c);
  local_c = uVar3;
  uVar2 = MapSLFix();
  K32Thk1632Prolog();
  xConvertMACToDosPath32(uVar2,uVar3,uVar1);
  K32Thk1632Epilog();
  UnMapSLFixArray(2,&uStack_14);
  return;
}



/* ==== FUN_10001b8c @ 10001b8c ==== 
 * signature: undefined FUN_10001b8c(void)
 * body: 10001b8c-10001be5
 */

void FUN_10001b8c(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int unaff_EBX;
  undefined4 uVar3;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0;
  uStack_8 = 0;
  uStack_c = 0;
  uStack_14 = *(undefined4 *)(unaff_EBX + 0x16);
  uStack_18 = 0x10001b9e;
  uStack_10 = uStack_14;
  uStack_18 = MapSLFix();
  uStack_1c = *(undefined4 *)(unaff_EBX + 0x1a);
  uStack_10 = uStack_1c;
  uVar1 = MapSLFix();
  uVar3 = *(undefined4 *)(unaff_EBX + 0x1e);
  uStack_10 = uVar3;
  uVar2 = MapSLFix();
  K32Thk1632Prolog();
  xfileDlg_Open32(uVar2,uVar3,uVar1);
  K32Thk1632Epilog();
  UnMapSLFixArray(3,&uStack_1c);
  FUN_100019a8();
  return;
}



/* ==== FUN_10001be6 @ 10001be6 ==== 
 * signature: undefined FUN_10001be6(void)
 * body: 10001be6-10001c3f
 */

void FUN_10001be6(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int unaff_EBX;
  undefined4 uVar3;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0;
  uStack_8 = 0;
  uStack_c = 0;
  uStack_14 = *(undefined4 *)(unaff_EBX + 0x16);
  uStack_18 = 0x10001bf8;
  uStack_10 = uStack_14;
  uStack_18 = MapSLFix();
  uStack_1c = *(undefined4 *)(unaff_EBX + 0x1a);
  uStack_10 = uStack_1c;
  uVar1 = MapSLFix();
  uVar3 = *(undefined4 *)(unaff_EBX + 0x1e);
  uStack_10 = uVar3;
  uVar2 = MapSLFix();
  K32Thk1632Prolog();
  xfileDlg_SaveAs32(uVar2,uVar3,uVar1);
  K32Thk1632Epilog();
  UnMapSLFixArray(3,&uStack_1c);
  FUN_100019a8();
  return;
}



/* ==== FUN_10001c40 @ 10001c40 ==== 
 * signature: undefined __stdcall FUN_10001c40(void)
 * body: 10001c40-10001c53
 */

void FUN_10001c40(void)

{
  K32Thk1632Prolog();
  xgetStageWindow32();
  K32Thk1632Epilog();
  FUN_10001980();
  return;
}



/* ==== FUN_10001c54 @ 10001c54 ==== 
 * signature: undefined __stdcall FUN_10001c54(void)
 * body: 10001c54-10001c85
 */

void FUN_10001c54(void)

{
  undefined4 uVar1;
  int unaff_EBX;
  undefined4 uStack_8;
  undefined4 local_4;
  
  uStack_8 = *(undefined4 *)(unaff_EBX + 0x16);
  local_4 = uStack_8;
  uVar1 = MapSLFix();
  K32Thk1632Prolog();
  xShowMsg32(uVar1);
  K32Thk1632Epilog();
  UnMapSLFixArray(1,&uStack_8);
  FUN_10001988();
  return;
}



/* ==== FUN_10001c86 @ 10001c86 ==== 
 * signature: undefined __stdcall FUN_10001c86(void)
 * body: 10001c86-10001cbc
 */

void FUN_10001c86(void)

{
  undefined4 uVar1;
  int unaff_EBX;
  undefined4 uStack_8;
  undefined4 local_4;
  
  uStack_8 = *(undefined4 *)(unaff_EBX + 0x16);
  local_4 = uStack_8;
  uVar1 = MapSLFix();
  K32Thk1632Prolog();
  xstring_New32(uVar1);
  K32Thk1632Epilog();
  UnMapSLFixArray(1,&uStack_8);
  FUN_10001988();
  return;
}



/* ==== FUN_10001cbd @ 10001cbd ==== 
 * signature: undefined __stdcall FUN_10001cbd(void)
 * body: 10001cbd-10001cf2
 */

void FUN_10001cbd(void)

{
  undefined4 uVar1;
  int unaff_EBX;
  undefined4 uVar2;
  undefined4 uStack_8;
  undefined4 local_4;
  
  uStack_8 = *(undefined4 *)(unaff_EBX + 0x16);
  uVar2 = *(undefined4 *)(unaff_EBX + 0x1a);
  local_4 = uVar2;
  uVar1 = MapSLFix();
  K32Thk1632Prolog();
  xmem_ZeroPtr32(uVar1,uVar2);
  K32Thk1632Epilog();
  UnMapSLFixArray(1,&uStack_8);
  FUN_10001998();
  return;
}



/* ==== FUN_10001cf3 @ 10001cf3 ==== 
 * signature: undefined __stdcall FUN_10001cf3(void)
 * body: 10001cf3-10001d41
 */

void FUN_10001cf3(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int unaff_EBX;
  undefined4 uVar3;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 local_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0;
  uStack_8 = 0;
  uStack_10 = *(undefined4 *)(unaff_EBX + 0x16);
  uStack_14 = *(undefined4 *)(unaff_EBX + 0x1a);
  local_c = uStack_14;
  uVar1 = MapSLFix();
  uVar3 = *(undefined4 *)(unaff_EBX + 0x1e);
  local_c = uVar3;
  uVar2 = MapSLFix();
  K32Thk1632Prolog();
  xmem_Copy32(uVar2,uVar3,uVar1);
  K32Thk1632Epilog();
  UnMapSLFixArray(2,&uStack_14);
  FUN_100019a8();
  return;
}



/* ==== FUN_10001d42 @ 10001d42 ==== 
 * signature: undefined __stdcall FUN_10001d42(void)
 * body: 10001d42-10001d5b
 */

void FUN_10001d42(void)

{
  int unaff_EBX;
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar2 = *(undefined4 *)(unaff_EBX + 0x16);
  uVar1 = *(undefined4 *)(unaff_EBX + 0x1a);
  K32Thk1632Prolog();
  xmem_Equal32(uVar1,uVar2);
  K32Thk1632Epilog();
  FUN_10001998();
  return;
}



/* ==== FUN_10001d5c @ 10001d5c ==== 
 * signature: undefined __stdcall FUN_10001d5c(void)
 * body: 10001d5c-10001d99
 */

void FUN_10001d5c(void)

{
  undefined4 uVar1;
  int unaff_EBX;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uStack_8;
  undefined4 local_4;
  
  uStack_8 = *(undefined4 *)(unaff_EBX + 0x16);
  uVar3 = *(undefined4 *)(unaff_EBX + 0x1a);
  local_4 = uVar3;
  uVar1 = MapSLFix();
  uVar2 = *(undefined4 *)(unaff_EBX + 0x1e);
  K32Thk1632Prolog();
  xmem_AppendPtr32(uVar2,uVar1,uVar3);
  K32Thk1632Epilog();
  UnMapSLFixArray(1,&uStack_8);
  FUN_100019a8();
  return;
}



/* ==== FUN_10001d9a @ 10001d9a ==== 
 * signature: undefined __stdcall FUN_10001d9a(void)
 * body: 10001d9a-10001db5
 */

void FUN_10001d9a(void)

{
  int unaff_EBX;
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(unaff_EBX + 0x16);
  K32Thk1632Prolog();
  xmem_Clone32(uVar1);
  K32Thk1632Epilog();
  FUN_10001988();
  return;
}



/* ==== FUN_10001db6 @ 10001db6 ==== 
 * signature: undefined __stdcall FUN_10001db6(void)
 * body: 10001db6-10001dcc
 */

void FUN_10001db6(void)

{
  int unaff_EBX;
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(unaff_EBX + 0x16);
  K32Thk1632Prolog();
  xmem_Unlock32(uVar1);
  K32Thk1632Epilog();
  FUN_10001988();
  return;
}



/* ==== FUN_10001dcd @ 10001dcd ==== 
 * signature: undefined __stdcall FUN_10001dcd(void)
 * body: 10001dcd-10001de8
 */

void FUN_10001dcd(void)

{
  int unaff_EBX;
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(unaff_EBX + 0x16);
  K32Thk1632Prolog();
  xmem_Lock32(uVar1);
  K32Thk1632Epilog();
  FUN_10001988();
  return;
}



/* ==== FUN_10001de9 @ 10001de9 ==== 
 * signature: undefined __stdcall FUN_10001de9(void)
 * body: 10001de9-10001e04
 */

void FUN_10001de9(void)

{
  int unaff_EBX;
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(unaff_EBX + 0x16);
  K32Thk1632Prolog();
  xmem_GetSize32(uVar1);
  K32Thk1632Epilog();
  FUN_10001988();
  return;
}



/* ==== FUN_10001e05 @ 10001e05 ==== 
 * signature: undefined __stdcall FUN_10001e05(void)
 * body: 10001e05-10001e23
 */

void FUN_10001e05(void)

{
  int unaff_EBX;
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar2 = *(undefined4 *)(unaff_EBX + 0x16);
  uVar1 = *(undefined4 *)(unaff_EBX + 0x1a);
  K32Thk1632Prolog();
  xmem_SetSize32(uVar1,uVar2);
  K32Thk1632Epilog();
  FUN_10001998();
  return;
}



/* ==== FUN_10001e24 @ 10001e24 ==== 
 * signature: undefined __stdcall FUN_10001e24(void)
 * body: 10001e24-10001e3a
 */

void FUN_10001e24(void)

{
  int unaff_EBX;
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(unaff_EBX + 0x16);
  K32Thk1632Prolog();
  xmem_Dispose32(uVar1);
  K32Thk1632Epilog();
  FUN_10001988();
  return;
}



/* ==== FUN_10001e3b @ 10001e3b ==== 
 * signature: undefined __stdcall FUN_10001e3b(void)
 * body: 10001e3b-10001e5b
 */

void FUN_10001e3b(void)

{
  int iVar1;
  int unaff_EBX;
  undefined4 uVar2;
  
  iVar1 = (int)*(short *)(unaff_EBX + 0x16);
  uVar2 = *(undefined4 *)(unaff_EBX + 0x18);
  K32Thk1632Prolog();
  xmem_New32(uVar2,iVar1);
  K32Thk1632Epilog();
  FUN_10001990();
  return;
}



/* ==== FUN_10001e5c @ 10001e5c ==== 
 * signature: undefined __stdcall FUN_10001e5c(void)
 * body: 10001e5c-10001e72
 */

void FUN_10001e5c(void)

{
  int unaff_EBX;
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(unaff_EBX + 0x16);
  K32Thk1632Prolog();
  xxobj_Dispose32(uVar1);
  K32Thk1632Epilog();
  FUN_10001988();
  return;
}



/* ==== KERNEL32.DLL::OutputDebugStringA @ 10001e74 ==== 
 * signature: void __stdcall OutputDebugStringA(LPCSTR lpOutputString)
 * body: 10001e74-10001e79
 * thunk to: KERNEL32.DLL::OutputDebugStringA
 */

void OutputDebugStringA(LPCSTR lpOutputString)

{
                    /* WARNING: Could not recover jumptable at 0x10001e74. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  OutputDebugStringA(lpOutputString);
  return;
}



/* ==== FUN_10001e7a @ 10001e7a ==== 
 * signature: undefined4 __stdcall FUN_10001e7a(undefined4 param_1, int param_2)
 * body: 10001e7a-10001f51
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_10001e7a(undefined4 param_1,int param_2)

{
  DWORD DVar1;
  int iVar2;
  int unaff_retaddr;
  
  if (param_2 == 1) {
    FUN_10002302();
    DAT_1000617c = DAT_1000617c + 1;
    DVar1 = GetVersion();
    _DAT_1000619c = DVar1 >> 8 & 0xff;
    DAT_10006198 = DVar1 & 0xff;
    _DAT_10006190 = DVar1 >> 0x10;
    _DAT_10006194 = DAT_10006198 * 0x100 + _DAT_1000619c;
    iVar2 = FUN_10002170();
    if (iVar2 == 0) {
      FUN_10002329();
      return 0;
    }
    FUN_100029c8();
    DAT_1000446c = GetCommandLineA();
    DAT_10006180 = GetEnvironmentStrings();
    FUN_100029bd();
    FUN_100024d4();
    FUN_10002409();
    __cinit(unaff_retaddr);
  }
  else if (param_2 == 0) {
    if (DAT_1000617c < 1) {
      return 0;
    }
    DAT_1000617c = DAT_1000617c + -1;
    if (DAT_100061c8 == 0) {
      FUN_10002091();
    }
    FUN_100021d1();
    FUN_10002329();
  }
  else if (param_2 == 3) {
    __freeptd((_ptiddata)0x0);
  }
  return 1;
}



/* ==== entry @ 10001f52 ==== 
 * signature: int __stdcall entry(undefined4 param_1, int param_2, undefined4 param_3)
 * body: 10001f52-1000201e
 */

int entry(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 1;
  if (param_2 == 1) {
    DAT_1000617c = DAT_1000617c + 1;
  }
  else if (param_2 == 0) {
    if (DAT_1000617c < 1) {
      return 0;
    }
    DAT_1000617c = DAT_1000617c + -1;
  }
  if ((param_2 == 1) || (param_2 == 2)) {
    if (DAT_10004470 != (code *)0x0) {
      iVar2 = (*DAT_10004470)(param_1,param_2,param_3);
    }
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar2 = FUN_10001e7a(param_1,param_2);
      goto LAB_10001f9e;
    }
LAB_10001fb0:
    if (iVar1 != 0) goto LAB_10001fc3;
  }
  else {
LAB_10001f9e:
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar1 = FUN_10001000(param_1,param_2);
      goto LAB_10001fb0;
    }
  }
  if (param_2 == 1) {
    FUN_100021d1();
    FUN_10002329();
  }
LAB_10001fc3:
  if ((param_2 == 0) || (param_2 == 3)) {
    iVar2 = FUN_10001e7a(param_1,param_2);
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    if ((iVar1 != 0) && (DAT_10004470 != (code *)0x0)) {
      iVar1 = (*DAT_10004470)(param_1,param_2,param_3);
    }
  }
  return iVar1;
}



/* ==== FUN_1000201f @ 1000201f ==== 
 * signature: undefined __cdecl FUN_1000201f(int param_1)
 * body: 1000201f-1000203e
 */

void __cdecl FUN_1000201f(int param_1)

{
  FUN_10002aba();
  FUN_10002ae0(param_1);
  (*(code *)PTR_FUN_10006188)(0xff);
  return;
}



/* ==== __cinit @ 1000203f ==== 
 * signature: int __cdecl __cinit(int param_1)
 * body: 1000203f-1000206e
 * note: Library Function - Single Match  __cinit  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __cinit
   
   Library: Visual Studio 1998 Release */

int __cdecl __cinit(int param_1)

{
  int iVar1;
  
  if (DAT_10004464 != (code *)0x0) {
    (*DAT_10004464)();
  }
  __initterm((undefined4 *)&DAT_10007228,(undefined4 *)&DAT_1000722c);
  iVar1 = __initterm((undefined4 *)&DAT_10007220,(undefined4 *)&DAT_10007224);
  return iVar1;
}



/* ==== FUN_1000206f @ 1000206f ==== 
 * signature: undefined __cdecl FUN_1000206f(UINT param_1)
 * body: 1000206f-1000207f
 */

void __cdecl FUN_1000206f(UINT param_1)

{
  FUN_100020af(param_1,0,0);
  return;
}



/* ==== FUN_10002080 @ 10002080 ==== 
 * signature: undefined __cdecl FUN_10002080(UINT param_1)
 * body: 10002080-10002090
 */

void __cdecl FUN_10002080(UINT param_1)

{
  FUN_100020af(param_1,1,0);
  return;
}



/* ==== FUN_10002091 @ 10002091 ==== 
 * signature: undefined __stdcall FUN_10002091(void)
 * body: 10002091-1000209f
 */

void FUN_10002091(void)

{
  FUN_100020af(0,0,1);
  return;
}



/* ==== FUN_100020a0 @ 100020a0 ==== 
 * signature: undefined __stdcall FUN_100020a0(void)
 * body: 100020a0-100020ae
 */

void FUN_100020a0(void)

{
  FUN_100020af(0,1,1);
  return;
}



/* ==== FUN_100020af @ 100020af ==== 
 * signature: undefined __cdecl FUN_100020af(UINT param_1, int param_2, int param_3)
 * body: 100020af-10002139
 */

void __cdecl FUN_100020af(UINT param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  
  FUN_1000213a();
  DAT_100061c8 = 1;
  DAT_100061c4 = (undefined1)param_3;
  if (param_2 == 0) {
    if ((DAT_10004468 != (undefined4 *)0x0) &&
       (puVar1 = (undefined4 *)(DAT_10004460 + -4), DAT_10004468 <= puVar1)) {
      do {
        if ((code *)*puVar1 != (code *)0x0) {
          (*(code *)*puVar1)();
        }
        puVar1 = puVar1 + -1;
      } while (DAT_10004468 <= puVar1);
    }
    __initterm((undefined4 *)&DAT_10007230,(undefined4 *)&DAT_10007234);
  }
  __initterm((undefined4 *)&DAT_10007238,(undefined4 *)&DAT_1000723c);
  if (param_3 != 0) {
    FUN_10002145();
    return;
  }
                    /* WARNING: Subroutine does not return */
  ExitProcess(param_1);
}



/* ==== FUN_1000213a @ 1000213a ==== 
 * signature: undefined __stdcall FUN_1000213a(void)
 * body: 1000213a-10002144
 */

void FUN_1000213a(void)

{
  FUN_10002be7(0xd);
  return;
}



/* ==== FUN_10002145 @ 10002145 ==== 
 * signature: undefined __stdcall FUN_10002145(void)
 * body: 10002145-1000214f
 */

void FUN_10002145(void)

{
  FUN_10002c4f(0xd);
  return;
}



/* ==== __initterm @ 10002150 ==== 
 * signature: undefined __cdecl __initterm(undefined4 * param_1, undefined4 * param_2)
 * body: 10002150-1000216f
 * note: Library Function - Single Match  __initterm  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __initterm
   
   Library: Visual Studio 1998 Release */

void __cdecl __initterm(undefined4 *param_1,undefined4 *param_2)

{
  for (; param_1 < param_2; param_1 = param_1 + 1) {
    if ((code *)*param_1 != (code *)0x0) {
      (*(code *)*param_1)();
    }
  }
  return;
}



/* ==== FUN_10002170 @ 10002170 ==== 
 * signature: undefined4 __stdcall FUN_10002170(void)
 * body: 10002170-100021d0
 */

undefined4 FUN_10002170(void)

{
  DWORD *lpTlsValue;
  BOOL BVar1;
  DWORD DVar2;
  
  FUN_10002b6d();
  DAT_100061cc = TlsAlloc();
  if (((DAT_100061cc != 0xffffffff) &&
      (lpTlsValue = FUN_10002df5(1,0x70), lpTlsValue != (DWORD *)0x0)) &&
     (BVar1 = TlsSetValue(DAT_100061cc,lpTlsValue), BVar1 != 0)) {
    DVar2 = GetCurrentThreadId();
    *lpTlsValue = DVar2;
    lpTlsValue[1] = 0xffffffff;
    lpTlsValue[0x14] = (DWORD)&DAT_10007190;
    lpTlsValue[5] = 1;
    return 1;
  }
  return 0;
}



/* ==== FUN_100021d1 @ 100021d1 ==== 
 * signature: undefined __stdcall FUN_100021d1(void)
 * body: 100021d1-100021f1
 */

void FUN_100021d1(void)

{
  FUN_10002b8e();
  if (DAT_100061cc != 0xffffffff) {
    TlsFree(DAT_100061cc);
    DAT_100061cc = 0xffffffff;
  }
  return;
}



/* ==== FUN_100021f2 @ 100021f2 ==== 
 * signature: DWORD * __stdcall FUN_100021f2(void)
 * body: 100021f2-10002254
 */

DWORD * FUN_100021f2(void)

{
  DWORD *lpTlsValue;
  BOOL BVar1;
  DWORD DVar2;
  
  lpTlsValue = TlsGetValue(DAT_100061cc);
  if (lpTlsValue == (DWORD *)0x0) {
    lpTlsValue = FUN_10002df5(1,0x70);
    if ((lpTlsValue != (DWORD *)0x0) && (BVar1 = TlsSetValue(DAT_100061cc,lpTlsValue), BVar1 != 0))
    {
      DVar2 = GetCurrentThreadId();
      *lpTlsValue = DVar2;
      lpTlsValue[1] = 0xffffffff;
      lpTlsValue[5] = 1;
      lpTlsValue[0x14] = (DWORD)&DAT_10007190;
      return lpTlsValue;
    }
    FUN_1000201f(0x10);
  }
  return lpTlsValue;
}



/* ==== __freeptd @ 10002255 ==== 
 * signature: void __cdecl __freeptd(_ptiddata _Ptd)
 * body: 10002255-100022f5
 * note: Library Function - Single Match  __freeptd  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __freeptd
   
   Library: Visual Studio 1998 Release */

void __cdecl __freeptd(_ptiddata _Ptd)

{
  if (DAT_100061cc != 0xffffffff) {
    if ((_Ptd != (_ptiddata)0x0) || (_Ptd = TlsGetValue(DAT_100061cc), _Ptd != (_ptiddata)0x0)) {
      if (_Ptd->_errmsg != (char *)0x0) {
        FUN_10002e45((int)_Ptd->_errmsg);
      }
      if (_Ptd->_werrmsg != (wchar_t *)0x0) {
        FUN_10002e45((int)_Ptd->_werrmsg);
      }
      if (_Ptd->_wnamebuf0 != (wchar_t *)0x0) {
        FUN_10002e45((int)_Ptd->_wnamebuf0);
      }
      if (_Ptd->_wnamebuf1 != (wchar_t *)0x0) {
        FUN_10002e45((int)_Ptd->_wnamebuf1);
      }
      if (_Ptd->_wasctimebuf != (wchar_t *)0x0) {
        FUN_10002e45((int)_Ptd->_wasctimebuf);
      }
      if (_Ptd->_gmtimebuf != (void *)0x0) {
        FUN_10002e45((int)_Ptd->_gmtimebuf);
      }
      FUN_10002e45((int)_Ptd);
    }
    TlsSetValue(DAT_100061cc,(LPVOID)0x0);
    return;
  }
  return;
}



/* ==== KERNEL32.DLL::GetCurrentThreadId @ 100022f6 ==== 
 * signature: DWORD __stdcall GetCurrentThreadId(void)
 * body: 100022f6-100022fb
 * thunk to: KERNEL32.DLL::GetCurrentThreadId
 */

DWORD GetCurrentThreadId(void)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x100022f6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetCurrentThreadId();
  return DVar1;
}



/* ==== KERNEL32.DLL::GetCurrentThread @ 100022fc ==== 
 * signature: HANDLE __stdcall GetCurrentThread(void)
 * body: 100022fc-10002301
 * thunk to: KERNEL32.DLL::GetCurrentThread
 */

HANDLE GetCurrentThread(void)

{
  HANDLE pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x100022fc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = GetCurrentThread();
  return pvVar1;
}



/* ==== FUN_10002302 @ 10002302 ==== 
 * signature: undefined __stdcall FUN_10002302(void)
 * body: 10002302-10002328
 */

void FUN_10002302(void)

{
  if (((DAT_10006191 & 0x80) != 0) && (DAT_10006198 < 4)) {
    DAT_100061ec = 0x4000;
    DAT_100061f0 = 0x1000000;
  }
  return;
}



/* ==== FUN_10002329 @ 10002329 ==== 
 * signature: undefined __stdcall FUN_10002329(void)
 * body: 10002329-1000238d
 */

void FUN_10002329(void)

{
  LPVOID lpAddress;
  undefined4 *lpAddress_00;
  BOOL BVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_10004160;
  do {
    lpAddress = (LPVOID)*puVar2;
    if (((lpAddress != (LPVOID)0x0) && (BVar1 = VirtualFree(lpAddress,puVar2[1],0x4000), BVar1 != 0)
        ) && (BVar1 = VirtualFree(lpAddress,0,0x8000), BVar1 != 0)) {
      *puVar2 = 0;
    }
    puVar2 = puVar2 + 3;
    lpAddress_00 = DAT_10004150;
  } while (puVar2 < &DAT_10004460);
  do {
    if (lpAddress_00 == (undefined4 *)0x0) {
      return;
    }
    puVar2 = (undefined4 *)*lpAddress_00;
    BVar1 = VirtualFree(lpAddress_00,0,0x8000);
    lpAddress_00 = puVar2;
  } while (BVar1 != 0);
  return;
}



/* ==== FUN_1000238e @ 1000238e ==== 
 * signature: undefined4 __stdcall FUN_1000238e(void)
 * body: 1000238e-100023e3
 */

undefined4 FUN_1000238e(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  
  puVar4 = VirtualAlloc((LPVOID)0x0,0x1000,0x1000,4);
  if (puVar4 == (undefined4 *)0x0) {
    uVar5 = 0;
  }
  else {
    *puVar4 = DAT_10004150;
    DAT_100061d8 = puVar4 + 2;
    puVar3 = puVar4 + 4;
    DAT_10004150 = puVar4;
    puVar2 = DAT_100061d8;
    while (puVar1 = puVar3, puVar2 < puVar4 + 0x3fe) {
      *puVar2 = puVar1;
      puVar3 = puVar1 + 2;
      puVar2 = puVar1;
    }
    puVar4[0x3fe] = 0;
    uVar5 = 1;
  }
  return uVar5;
}



/* ==== FUN_100023e4 @ 100023e4 ==== 
 * signature: undefined4 * __stdcall FUN_100023e4(void)
 * body: 100023e4-10002408
 */

undefined4 * FUN_100023e4(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  if ((DAT_100061d8 == (undefined4 *)0x0) && (iVar2 = FUN_1000238e(), iVar2 == 0)) {
    return (undefined4 *)0x0;
  }
  puVar1 = DAT_100061d8;
  DAT_100061d8 = (undefined4 *)*DAT_100061d8;
  return puVar1;
}



/* ==== FUN_10002409 @ 10002409 ==== 
 * signature: undefined __stdcall FUN_10002409(void)
 * body: 10002409-100024d3
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10002409(void)

{
  char cVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  int iVar7;
  char *pcVar8;
  char *pcVar9;
  
  iVar7 = 0;
  cVar1 = *DAT_10006180;
  pcVar6 = DAT_10006180;
  while (cVar1 != '\0') {
    if (*pcVar6 != '=') {
      iVar7 = iVar7 + 1;
    }
    uVar3 = 0xffffffff;
    pcVar8 = pcVar6;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar8;
      pcVar8 = pcVar8 + 1;
    } while (cVar1 != '\0');
    pcVar6 = pcVar6 + ~uVar3;
    cVar1 = *pcVar6;
  }
  piVar2 = (int *)FUN_10002ece(iVar7 * 4 + 4);
  _DAT_100061ac = piVar2;
  if (piVar2 == (int *)0x0) {
    FUN_1000201f(9);
  }
  cVar1 = *DAT_10006180;
  pcVar6 = DAT_10006180;
  do {
    if (cVar1 == '\0') {
      *piVar2 = 0;
      return;
    }
    uVar3 = 0xffffffff;
    pcVar8 = pcVar6;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar8;
      pcVar8 = pcVar8 + 1;
    } while (cVar1 != '\0');
    if (*pcVar6 != '=') {
      iVar7 = FUN_10002ece(~uVar3);
      *piVar2 = iVar7;
      if (iVar7 == 0) {
        FUN_1000201f(9);
      }
      uVar4 = 0xffffffff;
      pcVar8 = pcVar6;
      do {
        pcVar9 = pcVar8;
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        pcVar9 = pcVar8 + 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar9;
      } while (cVar1 != '\0');
      uVar4 = ~uVar4;
      pcVar8 = pcVar9 + -uVar4;
      pcVar9 = (char *)*piVar2;
      for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
        *(undefined4 *)pcVar9 = *(undefined4 *)pcVar8;
        pcVar8 = pcVar8 + 4;
        pcVar9 = pcVar9 + 4;
      }
      piVar2 = piVar2 + 1;
      for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *pcVar9 = *pcVar8;
        pcVar8 = pcVar8 + 1;
        pcVar9 = pcVar9 + 1;
      }
    }
    pcVar6 = pcVar6 + ~uVar3;
    cVar1 = *pcVar6;
  } while( true );
}



/* ==== FUN_100024d4 @ 100024d4 ==== 
 * signature: undefined __stdcall FUN_100024d4(void)
 * body: 100024d4-10002569
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_100024d4(void)

{
  undefined4 *puVar1;
  byte *pbVar2;
  int local_c;
  int local_8;
  
  GetModuleFileNameA((HMODULE)0x0,&DAT_10004000,0x104);
  _DAT_100061bc = &DAT_10004000;
  pbVar2 = &DAT_10004000;
  if (*DAT_1000446c != 0) {
    pbVar2 = DAT_1000446c;
  }
  FUN_1000256a(pbVar2,(undefined4 *)0x0,(byte *)0x0,&local_8,&local_c);
  puVar1 = (undefined4 *)FUN_10002ece(local_8 * 4 + local_c);
  if (puVar1 == (undefined4 *)0x0) {
    FUN_1000201f(8);
  }
  FUN_1000256a(pbVar2,puVar1,(byte *)(puVar1 + local_8),&local_8,&local_c);
  _DAT_100061a4 = puVar1;
  _DAT_100061a0 = local_8 + -1;
  return;
}



/* ==== FUN_1000256a @ 1000256a ==== 
 * signature: undefined __cdecl FUN_1000256a(byte * param_1, undefined4 * param_2, byte * param_3, int * param_4, int * param_5)
 * body: 1000256a-10002733
 */

void __cdecl FUN_1000256a(byte *param_1,undefined4 *param_2,byte *param_3,int *param_4,int *param_5)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  uint uVar4;
  byte *pbVar5;
  byte *pbVar6;
  
  *param_5 = 0;
  *param_4 = 1;
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = param_3;
    param_2 = param_2 + 1;
  }
  if (*param_1 == 0x22) {
    pbVar5 = param_1 + 1;
    bVar1 = *pbVar5;
    while ((bVar1 != 0x22 && (*pbVar5 != 0))) {
      if (((*(byte *)((int)&DAT_100061f8 + *pbVar5 + 1) & 4) != 0) &&
         (*param_5 = *param_5 + 1, param_3 != (byte *)0x0)) {
        bVar1 = *pbVar5;
        pbVar5 = pbVar5 + 1;
        *param_3 = bVar1;
        param_3 = param_3 + 1;
      }
      *param_5 = *param_5 + 1;
      if (param_3 != (byte *)0x0) {
        *param_3 = *pbVar5;
        param_3 = param_3 + 1;
      }
      pbVar5 = pbVar5 + 1;
      bVar1 = *pbVar5;
    }
    *param_5 = *param_5 + 1;
    if (param_3 != (byte *)0x0) {
      *param_3 = 0;
      param_3 = param_3 + 1;
    }
    if (*pbVar5 == 0x22) {
      pbVar5 = pbVar5 + 1;
    }
  }
  else {
    do {
      *param_5 = *param_5 + 1;
      if (param_3 != (byte *)0x0) {
        *param_3 = *param_1;
        param_3 = param_3 + 1;
      }
      bVar1 = *param_1;
      pbVar5 = param_1 + 1;
      if ((*(byte *)((int)&DAT_100061f8 + bVar1 + 1) & 4) != 0) {
        *param_5 = *param_5 + 1;
        if (param_3 != (byte *)0x0) {
          *param_3 = *pbVar5;
          param_3 = param_3 + 1;
        }
        pbVar5 = param_1 + 2;
      }
      if (bVar1 == 0x20) break;
      if (bVar1 == 0) goto LAB_100025d9;
      param_1 = pbVar5;
    } while (bVar1 != 9);
    if (bVar1 == 0) {
LAB_100025d9:
      pbVar5 = pbVar5 + -1;
    }
    else if (param_3 != (byte *)0x0) {
      param_3[-1] = 0;
    }
  }
  bVar3 = false;
  while (*pbVar5 != 0) {
    for (; (*pbVar5 == 0x20 || (*pbVar5 == 9)); pbVar5 = pbVar5 + 1) {
    }
    if (*pbVar5 == 0) break;
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = param_3;
      param_2 = param_2 + 1;
    }
    *param_4 = *param_4 + 1;
    while( true ) {
      bVar2 = true;
      uVar4 = 0;
      bVar1 = *pbVar5;
      while (bVar1 == 0x5c) {
        pbVar5 = pbVar5 + 1;
        uVar4 = uVar4 + 1;
        bVar1 = *pbVar5;
      }
      if (*pbVar5 == 0x22) {
        pbVar6 = pbVar5;
        if ((uVar4 & 1) == 0) {
          if ((!bVar3) || (pbVar6 = pbVar5 + 1, *pbVar6 != 0x22)) {
            bVar2 = false;
            pbVar6 = pbVar5;
          }
          bVar3 = !bVar3;
        }
        uVar4 = uVar4 >> 1;
        pbVar5 = pbVar6;
      }
      while (uVar4 != 0) {
        uVar4 = uVar4 - 1;
        if (param_3 != (byte *)0x0) {
          *param_3 = 0x5c;
          param_3 = param_3 + 1;
        }
        *param_5 = *param_5 + 1;
      }
      bVar1 = *pbVar5;
      if ((bVar1 == 0) || ((!bVar3 && ((bVar1 == 0x20 || (bVar1 == 9)))))) break;
      if (bVar2) {
        if (param_3 == (byte *)0x0) {
          if ((*(byte *)((int)&DAT_100061f8 + bVar1 + 1) & 4) != 0) {
            pbVar5 = pbVar5 + 1;
            *param_5 = *param_5 + 1;
          }
        }
        else {
          if ((*(byte *)((int)&DAT_100061f8 + bVar1 + 1) & 4) != 0) {
            pbVar5 = pbVar5 + 1;
            *param_3 = bVar1;
            param_3 = param_3 + 1;
            *param_5 = *param_5 + 1;
          }
          *param_3 = *pbVar5;
          param_3 = param_3 + 1;
        }
        *param_5 = *param_5 + 1;
      }
      pbVar5 = pbVar5 + 1;
    }
    if (param_3 != (byte *)0x0) {
      *param_3 = 0;
      param_3 = param_3 + 1;
    }
    *param_5 = *param_5 + 1;
  }
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0;
  }
  *param_4 = *param_4 + 1;
  return;
}



/* ==== FUN_10002734 @ 10002734 ==== 
 * signature: undefined __cdecl FUN_10002734(int param_1)
 * body: 10002734-1000276e
 */

void __cdecl FUN_10002734(int param_1)

{
  DAT_10006314 = 0;
  if (param_1 == -2) {
    DAT_10006314 = 1;
    GetOEMCP();
  }
  else if (param_1 == -3) {
    DAT_10006314 = 1;
                    /* WARNING: Could not recover jumptable at 0x10002768. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    GetACP();
    return;
  }
  return;
}



/* ==== FUN_1000276f @ 1000276f ==== 
 * signature: undefined4 __cdecl FUN_1000276f(int param_1)
 * body: 1000276f-100027ad
 */

undefined4 __cdecl FUN_1000276f(int param_1)

{
  undefined4 uVar1;
  
  if (param_1 == 0x3a4) {
    uVar1 = 0x411;
  }
  else if (param_1 == 0x3a8) {
    uVar1 = 0x804;
  }
  else if (param_1 == 0x3b5) {
    uVar1 = 0x412;
  }
  else if (param_1 == 0x3b6) {
    uVar1 = 0x404;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}



/* ==== FUN_100027ae @ 100027ae ==== 
 * signature: undefined __stdcall FUN_100027ae(void)
 * body: 100027ae-100027d1
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_100027ae(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_100061f8;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  DAT_100062fc = 0;
  _DAT_10006300 = 0;
  DAT_10006308 = 0;
  DAT_1000630c = 0;
  DAT_10006310 = 0;
  return;
}



/* ==== FUN_100027d2 @ 100027d2 ==== 
 * signature: undefined4 __cdecl FUN_100027d2(int param_1)
 * body: 100027d2-100029b6
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_100027d2(int param_1)

{
  byte *pbVar1;
  byte bVar2;
  UINT CodePage;
  undefined4 uVar3;
  UINT *pUVar4;
  BOOL BVar5;
  uint uVar6;
  int iVar7;
  BYTE *pBVar8;
  uint uVar9;
  undefined4 *puVar10;
  byte *pbVar11;
  _cpinfo local_20;
  int local_c;
  int local_8;
  
  FUN_10002be7(0x19);
  CodePage = FUN_10002734(param_1);
  if (DAT_100062fc == CodePage) {
    FUN_10002c4f(0x19);
    uVar3 = 0;
  }
  else if (CodePage == 0) {
    FUN_100027ae();
    FUN_10002c4f(0x19);
    uVar3 = 0;
  }
  else {
    local_8 = 0;
    pUVar4 = &DAT_10006320;
    do {
      if (*pUVar4 == CodePage) {
        uVar9 = 0;
        puVar10 = &DAT_100061f8;
        for (iVar7 = 0x40; iVar7 != 0; iVar7 = iVar7 + -1) {
          *puVar10 = 0;
          puVar10 = puVar10 + 1;
        }
        *(undefined1 *)puVar10 = 0;
        local_c = local_8 * 6;
        do {
          pbVar11 = &DAT_10006330 + (local_c + uVar9) * 8;
          bVar2 = *pbVar11;
          while ((bVar2 != 0 && (pbVar11[1] != 0))) {
            uVar6 = (uint)*pbVar11;
            if (uVar6 <= pbVar11[1]) {
              bVar2 = (&DAT_10006318)[uVar9];
              do {
                pbVar1 = (byte *)((int)&DAT_100061f8 + uVar6 + 1);
                *pbVar1 = *pbVar1 | bVar2;
                uVar6 = uVar6 + 1;
              } while (uVar6 <= pbVar11[1]);
            }
            pbVar11 = pbVar11 + 2;
            bVar2 = *pbVar11;
          }
          uVar9 = uVar9 + 1;
        } while (uVar9 < 4);
        DAT_100062fc = CodePage;
        _DAT_10006300 = FUN_1000276f(CodePage);
        iVar7 = local_8 * 0x30;
        DAT_10006308 = *(undefined4 *)(&DAT_10006324 + iVar7);
        DAT_1000630c = *(undefined4 *)(&DAT_10006328 + iVar7);
        DAT_10006310 = *(undefined4 *)(&DAT_1000632c + iVar7);
        FUN_10002c4f(0x19);
        return 0;
      }
      pUVar4 = pUVar4 + 0xc;
      local_8 = local_8 + 1;
    } while (pUVar4 < &DAT_10006410);
    BVar5 = GetCPInfo(CodePage,&local_20);
    if (BVar5 == 1) {
      puVar10 = &DAT_100061f8;
      for (iVar7 = 0x40; iVar7 != 0; iVar7 = iVar7 + -1) {
        *puVar10 = 0;
        puVar10 = puVar10 + 1;
      }
      *(undefined1 *)puVar10 = 0;
      if (local_20.MaxCharSize < 2) {
        _DAT_10006300 = 0;
        DAT_100062fc = 0;
      }
      else {
        pBVar8 = local_20.LeadByte;
        while ((local_20.LeadByte[0] != 0 && (pBVar8[1] != 0))) {
          uVar9 = (uint)*pBVar8;
          if (uVar9 <= pBVar8[1]) {
            do {
              pbVar11 = (byte *)((int)&DAT_100061f8 + uVar9 + 1);
              *pbVar11 = *pbVar11 | 4;
              uVar9 = uVar9 + 1;
            } while (uVar9 <= pBVar8[1]);
          }
          pBVar8 = pBVar8 + 2;
          local_20.LeadByte[0] = *pBVar8;
        }
        uVar9 = 1;
        do {
          pbVar11 = (byte *)((int)&DAT_100061f8 + uVar9 + 1);
          *pbVar11 = *pbVar11 | 8;
          uVar9 = uVar9 + 1;
        } while (uVar9 < 0xff);
        DAT_100062fc = CodePage;
        _DAT_10006300 = FUN_1000276f(CodePage);
      }
      DAT_10006308 = 0;
      DAT_1000630c = 0;
      DAT_10006310 = 0;
      FUN_10002c4f(0x19);
      uVar3 = 0;
    }
    else if (DAT_10006314 == 0) {
      FUN_10002c4f(0x19);
      uVar3 = 0xffffffff;
    }
    else {
      FUN_100027ae();
      FUN_10002c4f(0x19);
      uVar3 = 0;
    }
  }
  return uVar3;
}



/* ==== FUN_100029b7 @ 100029b7 ==== 
 * signature: undefined4 __stdcall FUN_100029b7(void)
 * body: 100029b7-100029bc
 */

undefined4 FUN_100029b7(void)

{
  return DAT_100062fc;
}



/* ==== FUN_100029bd @ 100029bd ==== 
 * signature: undefined __stdcall FUN_100029bd(void)
 * body: 100029bd-100029c7
 */

void FUN_100029bd(void)

{
  FUN_100027d2(-3);
  return;
}



/* ==== FUN_100029c8 @ 100029c8 ==== 
 * signature: undefined __stdcall FUN_100029c8(void)
 * body: 100029c8-10002ab9
 */

void FUN_100029c8(void)

{
  uint uVar1;
  DWORD DVar2;
  HANDLE hFile;
  uint uVar3;
  uint *puVar4;
  undefined4 *puVar5;
  int *piVar6;
  uint *puVar7;
  undefined4 *puVar8;
  int iVar9;
  _STARTUPINFOA local_4c;
  uint local_8;
  
  GetStartupInfoA(&local_4c);
  if ((uint *)local_4c.lpReserved2 != (uint *)0x0) {
    local_8 = *(uint *)local_4c.lpReserved2;
    uVar1 = local_8;
    if (0xff < (int)local_8) {
      uVar1 = 0x100;
    }
    puVar7 = &DAT_10006418;
    puVar4 = (uint *)local_4c.lpReserved2;
    for (uVar3 = uVar1 >> 2; puVar4 = puVar4 + 1, uVar3 != 0; uVar3 = uVar3 - 1) {
      *puVar7 = *puVar4;
      puVar7 = puVar7 + 1;
    }
    for (uVar1 = uVar1 & 3; uVar1 != 0; uVar1 = uVar1 - 1) {
      *(char *)puVar7 = (char)*puVar4;
      puVar4 = (uint *)((int)puVar4 + 1);
      puVar7 = (uint *)((int)puVar7 + 1);
    }
    uVar1 = local_8;
    if (0xff < (int)local_8) {
      uVar1 = 0x100;
    }
    puVar5 = (undefined4 *)((int)local_4c.lpReserved2 + local_8 + 4);
    puVar8 = &DAT_10006518;
    for (uVar1 = uVar1 & 0x3fffffff; uVar1 != 0; uVar1 = uVar1 - 1) {
      *puVar8 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar8 = puVar8 + 1;
    }
  }
  iVar9 = 0;
  piVar6 = &DAT_10006518;
  do {
    if (*piVar6 == -1) {
      DVar2 = 0xfffffff6;
      if (piVar6 != &DAT_10006518) {
        DVar2 = (iVar9 == 1) - 0xc;
      }
      hFile = GetStdHandle(DVar2);
      *piVar6 = (int)hFile;
      if (hFile != (HANDLE)0xffffffff) {
        *(undefined1 *)((int)&DAT_10006418 + iVar9) = 0x81;
        DVar2 = GetFileType(hFile);
        if ((DVar2 & 0xff) == 2) {
          *(byte *)((int)&DAT_10006418 + iVar9) = *(byte *)((int)&DAT_10006418 + iVar9) | 0x40;
        }
        else if ((DVar2 & 0xff) == 3) {
          *(byte *)((int)&DAT_10006418 + iVar9) = *(byte *)((int)&DAT_10006418 + iVar9) | 8;
        }
      }
    }
    else {
      *(byte *)((int)&DAT_10006418 + iVar9) = *(byte *)((int)&DAT_10006418 + iVar9) | 0x80;
    }
    piVar6 = piVar6 + 1;
    iVar9 = iVar9 + 1;
  } while (piVar6 < (int *)((int)&DAT_10006520 + 1));
  return;
}



/* ==== FUN_10002aba @ 10002aba ==== 
 * signature: undefined __stdcall FUN_10002aba(void)
 * body: 10002aba-10002adf
 */

void FUN_10002aba(void)

{
  FUN_10002ae0(0xfc);
  if (DAT_10006c80 != (code *)0x0) {
    (*DAT_10006c80)();
  }
  FUN_10002ae0(0xff);
  return;
}



/* ==== FUN_10002ae0 @ 10002ae0 ==== 
 * signature: undefined __cdecl FUN_10002ae0(int param_1)
 * body: 10002ae0-10002b3b
 */

void __cdecl FUN_10002ae0(int param_1)

{
  char cVar1;
  char *lpBuffer;
  int *piVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  DWORD local_4;
  
  iVar3 = 0;
  piVar2 = &DAT_10006c08;
  do {
    if (*piVar2 == param_1) break;
    piVar2 = piVar2 + 2;
    iVar3 = iVar3 + 1;
  } while (piVar2 < &DAT_10006c80);
  if ((&DAT_10006c08)[iVar3 * 2] == param_1) {
    lpBuffer = *(char **)(iVar3 * 8 + 0x10006c0c);
    uVar4 = 0xffffffff;
    pcVar5 = lpBuffer;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    WriteFile(DAT_10006520,lpBuffer,~uVar4 - 1,&local_4,(LPOVERLAPPED)0x0);
  }
  return;
}



/* ==== FUN_10002b3c @ 10002b3c ==== 
 * signature: undefined FUN_10002b3c(void)
 * body: 10002b3c-10002b6c
 */

undefined4 FUN_10002b3c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  iVar1 = 0;
  piVar3 = &DAT_10006c08;
  do {
    if (*piVar3 == param_1) break;
    piVar3 = piVar3 + 2;
    iVar1 = iVar1 + 1;
  } while (piVar3 < &DAT_10006c80);
  if ((&DAT_10006c08)[iVar1 * 2] == param_1) {
    uVar2 = *(undefined4 *)(iVar1 * 8 + 0x10006c0c);
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}



/* ==== FUN_10002b6d @ 10002b6d ==== 
 * signature: undefined __stdcall FUN_10002b6d(void)
 * body: 10002b6d-10002b8d
 */

void FUN_10002b6d(void)

{
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10006ccc);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10006cbc);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10006cac);
  return;
}



/* ==== FUN_10002b8e @ 10002b8e ==== 
 * signature: undefined __stdcall FUN_10002b8e(void)
 * body: 10002b8e-10002be6
 */

void FUN_10002b8e(void)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  
  iVar1 = 0;
  do {
    lpCriticalSection = (LPCRITICAL_SECTION)(&DAT_10006c88)[iVar1];
    if ((((lpCriticalSection != (LPCRITICAL_SECTION)0x0) && (iVar1 != 0x11)) && (iVar1 != 0xd)) &&
       (iVar1 != 9)) {
      DeleteCriticalSection(lpCriticalSection);
      FUN_10002e45((&DAT_10006c88)[iVar1]);
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x142);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10006cac);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10006cbc);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10006ccc);
  return;
}



/* ==== FUN_10002be7 @ 10002be7 ==== 
 * signature: undefined __cdecl FUN_10002be7(int param_1)
 * body: 10002be7-10002c4e
 */

void __cdecl FUN_10002be7(int param_1)

{
  int *piVar1;
  LPCRITICAL_SECTION lpCriticalSection;
  
  piVar1 = &DAT_10006c88 + param_1;
  if (*piVar1 == 0) {
    lpCriticalSection = (LPCRITICAL_SECTION)FUN_10002ece(0x18);
    if (lpCriticalSection == (LPCRITICAL_SECTION)0x0) {
      FUN_1000201f(0x11);
    }
    FUN_10002be7(0x11);
    if (*piVar1 == 0) {
      *piVar1 = (int)lpCriticalSection;
      InitializeCriticalSection(lpCriticalSection);
    }
    else {
      FUN_10002e45((int)lpCriticalSection);
    }
    FUN_10002c4f(0x11);
  }
  EnterCriticalSection((LPCRITICAL_SECTION)*piVar1);
  return;
}



/* ==== FUN_10002c4f @ 10002c4f ==== 
 * signature: undefined __cdecl FUN_10002c4f(int param_1)
 * body: 10002c4f-10002c64
 */

void __cdecl FUN_10002c4f(int param_1)

{
  LeaveCriticalSection((LPCRITICAL_SECTION)(&DAT_10006c88)[param_1]);
  return;
}



/* ==== FUN_10002c65 @ 10002c65 ==== 
 * signature: undefined __cdecl FUN_10002c65(LPCSTR param_1)
 * body: 10002c65-10002c7e
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 10002c7f-10002c80
 */

void __cdecl FUN_10002c65(LPCSTR param_1)

{
  FatalAppExitA(0,param_1);
                    /* WARNING: Subroutine does not return */
  ExitProcess(0xff);
}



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



/* ==== FUN_10002dc7 @ 10002dc7 ==== 
 * signature: uint __cdecl FUN_10002dc7(int param_1, int * param_2)
 * body: 10002dc7-10002df4
 */

uint __cdecl FUN_10002dc7(int param_1,int *param_2)

{
  int *piVar1;
  
  piVar1 = param_2;
  do {
    if (*piVar1 == param_1) break;
    piVar1 = piVar1 + 3;
  } while (piVar1 < param_2 + DAT_10007214 * 3);
  return -(uint)(*piVar1 == param_1) & (uint)piVar1;
}



/* ==== FUN_10002df5 @ 10002df5 ==== 
 * signature: undefined4 * __cdecl FUN_10002df5(int param_1, int param_2)
 * body: 10002df5-10002e44
 */

undefined4 * __cdecl FUN_10002df5(int param_1,int param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  
  FUN_10002be7(9);
  puVar1 = (undefined4 *)FUN_10002f2c(param_2 * param_1);
  if ((puVar1 != (undefined4 *)0x0) &&
     (puVar3 = (undefined4 *)((param_2 * param_1 + 3U & 0xfffffffc) + (int)puVar1), puVar1 < puVar3)
     ) {
    uVar2 = (uint)((int)puVar3 + (3 - (int)puVar1)) >> 2;
    puVar3 = puVar1;
    for (; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar3 = 0;
      puVar3 = puVar3 + 1;
    }
  }
  FUN_10002c4f(9);
  return puVar1;
}



/* ==== FUN_10002e45 @ 10002e45 ==== 
 * signature: undefined __cdecl FUN_10002e45(int param_1)
 * body: 10002e45-10002e65
 */

void __cdecl FUN_10002e45(int param_1)

{
  FUN_10002be7(9);
  FUN_10002e66(param_1);
  FUN_10002c4f(9);
  return;
}



/* ==== FUN_10002e66 @ 10002e66 ==== 
 * signature: undefined __cdecl FUN_10002e66(int param_1)
 * body: 10002e66-10002ecd
 */

void __cdecl FUN_10002e66(int param_1)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  
  if (param_1 != 0) {
    piVar1 = *(int **)(param_1 + -4);
    if ((int *)(piVar1[1] & 0xfffffffcU) != (int *)(param_1 + -4)) {
      FUN_10003009();
    }
    uVar2 = piVar1[1];
    uVar3 = uVar2 & 0xfffffffd | 1;
    piVar1[1] = uVar3;
    if ((((DAT_100061e4 != 0xffffffff) && (uVar3 < *(uint *)(PTR_DAT_100061d4 + 4))) &&
        (DAT_100061e4 <=
         ((*(uint *)(*piVar1 + 4) & 0xfffffffc) -
         (CONCAT31((int3)((uVar2 & 0xfffffffd) >> 8),(char)uVar3) & 0xfffffffc)) - 4)) ||
       (*(undefined **)(*piVar1 + 4) == PTR_DAT_100061d4)) {
      PTR_DAT_100061d4 = (undefined *)piVar1;
    }
  }
  return;
}



/* ==== FUN_10002ece @ 10002ece ==== 
 * signature: undefined __cdecl FUN_10002ece(uint param_1)
 * body: 10002ece-10002ee0
 */

void __cdecl FUN_10002ece(uint param_1)

{
  FUN_10002ee1(param_1,DAT_1000721c);
  return;
}



/* ==== FUN_10002ee1 @ 10002ee1 ==== 
 * signature: int __cdecl FUN_10002ee1(uint param_1, int param_2)
 * body: 10002ee1-10002f2b
 */

int __cdecl FUN_10002ee1(uint param_1,int param_2)

{
  int iVar1;
  
  do {
    FUN_10002be7(9);
    iVar1 = FUN_10002f2c(param_1);
    FUN_10002c4f(9);
    if (iVar1 != 0) {
      return iVar1;
    }
    if (param_2 == 0) {
      return 0;
    }
    if (DAT_10007218 == (code *)0x0) {
      return 0;
    }
    iVar1 = (*DAT_10007218)(param_1);
  } while (iVar1 != 0);
  return 0;
}



/* ==== FUN_10002f2c @ 10002f2c ==== 
 * signature: int __cdecl FUN_10002f2c(uint param_1)
 * body: 10002f2c-10002fc3
 */

int __cdecl FUN_10002f2c(uint param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  
  if (param_1 < 0xffffd001) {
    uVar4 = param_1 + 3 & 0xfffffffc;
    piVar2 = FUN_10003014(uVar4);
    if (piVar2 == (int *)0x0) {
      iVar1 = FUN_10003104(uVar4);
      if (iVar1 == -1) {
        return 0;
      }
      piVar2 = FUN_10003014(uVar4);
      if (piVar2 == (int *)0x0) {
        FUN_10003009();
      }
    }
    if ((((*(uint *)(*piVar2 + 4) & 0xfffffffc) - (piVar2[1] & 0xfffffffcU)) - uVar4 != 4) &&
       (piVar3 = FUN_10002fc4(piVar2,uVar4), piVar3 != (int *)0x0)) {
      piVar3[1] = piVar3[1] & 0xfffffffdU | 1;
    }
    piVar2[1] = piVar2[1] & 0xfffffffc;
    PTR_DAT_100061d4 = (undefined *)*piVar2;
    iVar1 = (piVar2[1] & 0xfffffffcU) + 4;
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}



/* ==== FUN_10002fc4 @ 10002fc4 ==== 
 * signature: int * __cdecl FUN_10002fc4(int * param_1, uint param_2)
 * body: 10002fc4-10003008
 */

int * __cdecl FUN_10002fc4(int *param_1,uint param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  
  if ((param_2 < ((*(uint *)(*param_1 + 4) & 0xfffffffc) - (param_1[1] & 0xfffffffcU)) - 4) &&
     (piVar2 = FUN_100023e4(), piVar2 != (int *)0x0)) {
    puVar1 = (undefined4 *)((param_1[1] & 0xfffffffcU) + 4 + param_2);
    piVar2[1] = (int)puVar1;
    *puVar1 = piVar2;
    *piVar2 = *param_1;
    *param_1 = (int)piVar2;
    return piVar2;
  }
  return (int *)0x0;
}



/* ==== FUN_10003009 @ 10003009 ==== 
 * signature: undefined __stdcall FUN_10003009(void)
 * body: 10003009-10003013
 */

void FUN_10003009(void)

{
  FUN_1000201f(0x12);
  return;
}



/* ==== FUN_10003014 @ 10003014 ==== 
 * signature: int * __cdecl FUN_10003014(uint param_1)
 * body: 10003014-10003103
 */

int * __cdecl FUN_10003014(uint param_1)

{
  uint *puVar1;
  int *piVar2;
  int *piVar3;
  
  piVar3 = (int *)PTR_DAT_100061d0;
  for (piVar2 = (int *)PTR_DAT_100061d4; PTR_DAT_100061d0 = (undefined *)piVar3,
      piVar2 != &DAT_100061dc; piVar2 = (int *)*piVar2) {
    if (((byte)piVar2[1] & 3) == 1) {
      while( true ) {
        piVar3 = (int *)*piVar2;
        if (param_1 <= ((piVar3[1] & 0xfffffffcU) - (piVar2[1] & 0xfffffffcU)) - 4) {
          return piVar2;
        }
        if (((byte)piVar3[1] & 3) != 1) break;
        *piVar2 = *piVar3;
        *piVar3 = (int)DAT_100061d8;
        DAT_100061d8 = piVar3;
      }
    }
    piVar3 = (int *)PTR_DAT_100061d0;
  }
  if (piVar3 != (int *)PTR_DAT_100061d4) {
    do {
      puVar1 = (uint *)(piVar3 + 1);
      if (((byte)*puVar1 & 3) == 1) {
        while( true ) {
          piVar2 = (int *)*piVar3;
          if (param_1 <= ((piVar2[1] & 0xfffffffcU) - (*puVar1 & 0xfffffffc)) - 4) {
            return piVar3;
          }
          if (((byte)piVar2[1] & 3) != 1) break;
          *piVar3 = *piVar2;
          *piVar2 = (int)DAT_100061d8;
          DAT_100061d8 = piVar2;
          if (piVar2 == (int *)PTR_DAT_100061d4) {
            if (param_1 <= ((*(uint *)(*piVar3 + 4) & 0xfffffffc) - (*puVar1 & 0xfffffffc)) - 4) {
              PTR_DAT_100061d4 = (undefined *)piVar3;
              return piVar3;
            }
            PTR_DAT_100061d4 = (undefined *)piVar3;
            return (int *)0x0;
          }
        }
      }
      piVar3 = (int *)*piVar3;
    } while (piVar3 != (int *)PTR_DAT_100061d4);
  }
  return (int *)0x0;
}



/* ==== FUN_10003104 @ 10003104 ==== 
 * signature: undefined4 __cdecl FUN_10003104(int param_1)
 * body: 10003104-10003169
 */

undefined4 __cdecl FUN_10003104(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = -1;
  uVar3 = param_1 + 0x1003U & 0xfffff000;
  iVar4 = 0;
  piVar1 = &DAT_10004168;
  do {
    if (uVar3 <= (uint)(*piVar1 - piVar1[-1])) {
      uVar2 = FUN_100031ee(iVar4,uVar3);
      return uVar2;
    }
    if ((iVar5 == -1) && (piVar1[-2] == 0)) {
      iVar5 = iVar4;
    }
    piVar1 = piVar1 + 3;
    iVar4 = iVar4 + 1;
  } while (piVar1 < &DAT_10004468);
  if (iVar5 < 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = FUN_1000316a(iVar5,uVar3);
  }
  return uVar2;
}



/* ==== FUN_1000316a @ 1000316a ==== 
 * signature: undefined4 __cdecl FUN_1000316a(int param_1, uint param_2)
 * body: 1000316a-100031ed
 */

undefined4 __cdecl FUN_1000316a(int param_1,uint param_2)

{
  LPVOID pvVar1;
  int iVar2;
  uint dwSize;
  
  dwSize = DAT_100061ec + 0xfff & 0xfffff000;
  if (DAT_100061ec < DAT_100061f0) {
    DAT_100061ec = DAT_100061ec * 2;
  }
  if (dwSize < param_2) {
    dwSize = param_2;
  }
  pvVar1 = VirtualAlloc((LPVOID)0x0,dwSize,0x2000,4);
  if (pvVar1 != (LPVOID)0x0) {
    (&DAT_10004160)[param_1 * 3] = pvVar1;
    (&DAT_10004168)[param_1 * 3] = dwSize;
    (&DAT_10004164)[param_1 * 3] = 0;
    iVar2 = FUN_100031ee(param_1,param_2);
    if (iVar2 == 0) {
      return 0;
    }
    FUN_1000329b(param_1);
  }
  return 0xffffffff;
}



/* ==== FUN_100031ee @ 100031ee ==== 
 * signature: undefined4 __cdecl FUN_100031ee(int param_1, uint param_2)
 * body: 100031ee-1000329a
 */

undefined4 __cdecl FUN_100031ee(int param_1,uint param_2)

{
  LPVOID pvVar1;
  DWORD DVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 *lpAddress;
  uint uVar6;
  
  uVar5 = (&DAT_10004168)[param_1 * 3] - (&DAT_10004164)[param_1 * 3];
  lpAddress = (undefined4 *)((&DAT_10004160)[param_1 * 3] + (&DAT_10004164)[param_1 * 3]);
  if (uVar5 < param_2) {
LAB_10003291:
    uVar4 = 0xffffffff;
  }
  else {
    uVar6 = DAT_100061e8 + 0xfffU & 0xfffff000;
    uVar6 = ((uint)(param_2 % uVar6 != 0) + param_2 / uVar6) * uVar6;
    if (uVar5 <= uVar6 && uVar6 - uVar5 != 0) {
      uVar6 = uVar5;
    }
    pvVar1 = VirtualAlloc(lpAddress,uVar6,0x1000,4);
    DVar2 = 0;
    if (pvVar1 == (LPVOID)0x0) {
      DVar2 = GetLastError();
    }
    if (DVar2 != 0) {
      if (DVar2 == 8) goto LAB_10003291;
      FUN_10003009();
    }
    (&DAT_10004164)[param_1 * 3] = (&DAT_10004164)[param_1 * 3] + uVar6;
    iVar3 = FUN_1000331f(lpAddress,uVar6);
    if (iVar3 != 0) {
      FUN_10003009();
    }
    uVar4 = 0;
  }
  return uVar4;
}



/* ==== FUN_1000329b @ 1000329b ==== 
 * signature: undefined __cdecl FUN_1000329b(int param_1)
 * body: 1000329b-100032d4
 */

void __cdecl FUN_1000329b(int param_1)

{
  BOOL BVar1;
  
  BVar1 = VirtualFree((LPVOID)(&DAT_10004160)[param_1 * 3],0,0x8000);
  if (BVar1 == 0) {
    FUN_10003009();
  }
  (&DAT_10004160)[param_1 * 3] = 0;
  (&DAT_10004168)[param_1 * 3] = 0;
  (&DAT_10004164)[param_1 * 3] = 0;
  return;
}



/* ==== FUN_100032d5 @ 100032d5 ==== 
 * signature: undefined4 __cdecl FUN_100032d5(undefined4 * param_1, uint param_2)
 * body: 100032d5-1000331e
 */

undefined4 __cdecl FUN_100032d5(undefined4 *param_1,uint param_2)

{
  undefined4 uVar1;
  
  if (((param_2 == 0) || (((uint)param_1 & 3) != 0)) || ((param_2 & 3) != 0)) {
    uVar1 = 0xffffffff;
  }
  else {
    FUN_10002be7(9);
    uVar1 = FUN_1000331f(param_1,param_2);
    FUN_10002c4f(9);
  }
  return uVar1;
}



/* ==== FUN_1000331f @ 1000331f ==== 
 * signature: undefined4 __cdecl FUN_1000331f(undefined4 * param_1, int param_2)
 * body: 1000331f-1000356c
 */

undefined4 __cdecl FUN_1000331f(undefined4 *param_1,int param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  undefined4 *local_1c;
  undefined4 *local_18;
  undefined4 *local_14;
  undefined4 local_10;
  int *local_c;
  undefined4 **local_8;
  
  local_8 = &local_1c;
  local_1c = (undefined4 *)0x0;
  local_18 = (undefined4 *)0x0;
  local_14 = (undefined4 *)0x0;
  local_10 = 0;
  local_1c = FUN_100023e4();
  if (((local_1c == (undefined4 *)0x0) || (local_18 = FUN_100023e4(), local_18 == (undefined4 *)0x0)
      ) || (local_14 = FUN_100023e4(), local_14 == (undefined4 *)0x0)) {
LAB_10003532:
    puVar2 = *local_8;
    while (puVar2 != (undefined4 *)0x0) {
      **local_8 = DAT_100061d8;
      DAT_100061d8 = *local_8;
      local_8 = local_8 + 1;
      puVar2 = *local_8;
    }
    return 0xffffffff;
  }
  uVar3 = FUN_100035d6((uint)param_1,&local_c);
  if (uVar3 == 0) {
    piVar4 = local_c;
    if (((byte)local_c[1] & 3) != 2) goto LAB_10003532;
  }
  else {
    piVar4 = *local_8;
    local_8 = local_8 + 1;
  }
  piVar4[1] = (int)param_1;
  piVar4[1] = (uint)param_1 & 0xfffffffd | 1;
  *param_1 = piVar4;
  if (uVar3 == 0xfffffffd) {
    DAT_100061e0 = (int)param_1 + param_2;
    FUN_1000356d(piVar4,param_2,0x100061dc,(int *)&local_8);
    PTR_DAT_100061d0 = (undefined *)piVar4;
    PTR_DAT_100061d4 = (undefined *)piVar4;
  }
  else {
    piVar6 = piVar4;
    if (uVar3 == 0xfffffffe) {
      uVar3 = FUN_100035d6(DAT_100061e0 - 1,&local_c);
      if (uVar3 != 1) {
        FUN_10003009();
      }
      uVar3 = local_c[1];
      uVar1 = *(uint *)(*local_c + 4);
      DAT_100061e0 = param_2 + (int)param_1;
      *piVar4 = (int)&DAT_100061dc;
      piVar5 = local_c;
      param_2 = (uVar1 & 0xfffffffc) - (uVar3 & 0xfffffffc);
    }
    else {
      if (uVar3 == 0xffffffff) {
        FUN_1000356d(piVar4,param_2,(int)PTR_DAT_100061d0,(int *)&local_8);
        PTR_DAT_100061d0 = (undefined *)piVar4;
        goto LAB_10003500;
      }
      if (uVar3 == 0) {
        piVar6 = (int *)*local_c;
        piVar5 = piVar4;
        if (piVar6 == &DAT_100061dc) {
          DAT_100061e0 = (local_c[1] & 0xfffffffcU) + param_2;
          goto LAB_10003500;
        }
      }
      else {
        if (((byte)local_c[1] & 3) != 2) goto LAB_10003532;
        if (((undefined4 *)*local_c == &DAT_100061dc) &&
           (uVar3 = (piVar4[1] & 0xfffffffcU) + param_2, DAT_100061e0 < uVar3)) {
          DAT_100061e0 = uVar3;
        }
        FUN_1000356d(piVar4,param_2,*local_c,(int *)&local_8);
        piVar5 = local_c;
        param_2 = (*(uint *)(*local_c + 4) & 0xfffffffc) - (local_c[1] & 0xfffffffcU);
      }
    }
    FUN_1000356d(piVar5,param_2,(int)piVar6,(int *)&local_8);
  }
LAB_10003500:
  if ((param_1 < (undefined4 *)(*(uint *)(PTR_DAT_100061d4 + 4) & 0xfffffffc)) &&
     (DAT_100061e4 <= ((*(uint *)(*piVar4 + 4) & 0xfffffffc) - (piVar4[1] & 0xfffffffcU)) - 4)) {
    PTR_DAT_100061d4 = (undefined *)piVar4;
  }
  return 0;
}



/* ==== FUN_1000356d @ 1000356d ==== 
 * signature: undefined __cdecl FUN_1000356d(int * param_1, int param_2, int param_3, int * param_4)
 * body: 1000356d-100035d5
 */

void __cdecl FUN_1000356d(int *param_1,int param_2,int param_3,int *param_4)

{
  uint uVar1;
  int *piVar2;
  
  uVar1 = param_1[1];
  piVar2 = param_1;
  if (((byte)uVar1 & 3) != 2) {
    if (((byte)*(uint *)(param_3 + 4) & 3) == 2) {
      uVar1 = param_2 + (uVar1 & 0xfffffffc);
      *(uint *)(param_3 + 4) = uVar1;
      *(uint *)(param_3 + 4) = uVar1 & 0xfffffffe | 2;
    }
    else {
      uVar1 = param_2 + (uVar1 & 0xfffffffc);
      if ((*(uint *)(param_3 + 4) & 0xfffffffc) != uVar1) {
        piVar2 = *(int **)*param_4;
        *param_4 = (int)((int *)*param_4 + 1);
        piVar2[1] = uVar1;
        piVar2[1] = uVar1 & 0xfffffffe | 2;
        *param_1 = (int)piVar2;
      }
    }
  }
  *piVar2 = param_3;
  return;
}



/* ==== FUN_100035d6 @ 100035d6 ==== 
 * signature: uint __cdecl FUN_100035d6(uint param_1, undefined4 * param_2)
 * body: 100035d6-1000363f
 */

uint __cdecl FUN_100035d6(uint param_1,undefined4 *param_2)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  
  if ((undefined4 *)PTR_DAT_100061d0 == &DAT_100061dc) {
    uVar2 = 0xfffffffd;
  }
  else if (param_1 < (*(uint *)(PTR_DAT_100061d0 + 4) & 0xfffffffc)) {
    uVar2 = 0xffffffff;
  }
  else {
    piVar1 = (int *)PTR_DAT_100061d0;
    if (param_1 < (DAT_100061e0 & 0xfffffffc)) {
      do {
        piVar3 = piVar1;
        piVar1 = (int *)*piVar3;
      } while ((((int *)*piVar3)[1] & 0xfffffffcU) <= param_1);
      *param_2 = piVar3;
      uVar2 = (uint)((piVar3[1] & 0xfffffffcU) != param_1);
    }
    else {
      uVar2 = 0xfffffffe;
    }
  }
  return uVar2;
}



/* ==== KERNEL32.DLL::SMapLS_IP_EBP_12 @ 10003640 ==== 
 * signature: undefined SMapLS_IP_EBP_12(void)
 * body: 10003640-10003645
 * thunk to: KERNEL32.DLL::SMapLS_IP_EBP_12
 */

void SMapLS_IP_EBP_12(void)

{
                    /* WARNING: Could not recover jumptable at 0x10003640. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  SMapLS_IP_EBP_12();
  return;
}



/* ==== KERNEL32.DLL::SMapLS_IP_EBP_8 @ 10003646 ==== 
 * signature: undefined SMapLS_IP_EBP_8(void)
 * body: 10003646-1000364b
 * thunk to: KERNEL32.DLL::SMapLS_IP_EBP_8
 */

void SMapLS_IP_EBP_8(void)

{
                    /* WARNING: Could not recover jumptable at 0x10003646. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  SMapLS_IP_EBP_8();
  return;
}



/* ==== KERNEL32.DLL::MapSL @ 1000364c ==== 
 * signature: undefined MapSL(void)
 * body: 1000364c-10003651
 * thunk to: KERNEL32.DLL::MapSL
 */

void MapSL(void)

{
                    /* WARNING: Could not recover jumptable at 0x1000364c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  MapSL();
  return;
}



/* ==== KERNEL32.DLL::SUnMapLS_IP_EBP_12 @ 10003652 ==== 
 * signature: undefined SUnMapLS_IP_EBP_12(void)
 * body: 10003652-10003657
 * thunk to: KERNEL32.DLL::SUnMapLS_IP_EBP_12
 */

void SUnMapLS_IP_EBP_12(void)

{
                    /* WARNING: Could not recover jumptable at 0x10003652. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  SUnMapLS_IP_EBP_12();
  return;
}



/* ==== KERNEL32.DLL::ThunkConnect32 @ 10003658 ==== 
 * signature: undefined ThunkConnect32(void)
 * body: 10003658-1000365d
 * thunk to: KERNEL32.DLL::ThunkConnect32
 */

void ThunkConnect32(void)

{
                    /* WARNING: Could not recover jumptable at 0x10003658. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ThunkConnect32();
  return;
}



/* ==== KERNEL32.DLL::SUnMapLS_IP_EBP_8 @ 1000365e ==== 
 * signature: undefined SUnMapLS_IP_EBP_8(void)
 * body: 1000365e-10003663
 * thunk to: KERNEL32.DLL::SUnMapLS_IP_EBP_8
 */

void SUnMapLS_IP_EBP_8(void)

{
                    /* WARNING: Could not recover jumptable at 0x1000365e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  SUnMapLS_IP_EBP_8();
  return;
}



/* ==== KERNEL32.DLL::UnMapSLFixArray @ 10003664 ==== 
 * signature: undefined UnMapSLFixArray(void)
 * body: 10003664-10003669
 * thunk to: KERNEL32.DLL::UnMapSLFixArray
 */

void UnMapSLFixArray(void)

{
                    /* WARNING: Could not recover jumptable at 0x10003664. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  UnMapSLFixArray();
  return;
}



/* ==== KERNEL32.DLL::K32Thk1632Prolog @ 1000366a ==== 
 * signature: undefined K32Thk1632Prolog(void)
 * body: 1000366a-1000366f
 * thunk to: KERNEL32.DLL::K32Thk1632Prolog
 */

void K32Thk1632Prolog(void)

{
                    /* WARNING: Could not recover jumptable at 0x1000366a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  K32Thk1632Prolog();
  return;
}



/* ==== KERNEL32.DLL::K32Thk1632Epilog @ 10003670 ==== 
 * signature: undefined K32Thk1632Epilog(void)
 * body: 10003670-10003675
 * thunk to: KERNEL32.DLL::K32Thk1632Epilog
 */

void K32Thk1632Epilog(void)

{
                    /* WARNING: Could not recover jumptable at 0x10003670. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  K32Thk1632Epilog();
  return;
}



/* ==== KERNEL32.DLL::MapSLFix @ 10003676 ==== 
 * signature: undefined MapSLFix(void)
 * body: 10003676-1000367b
 * thunk to: KERNEL32.DLL::MapSLFix
 */

void MapSLFix(void)

{
                    /* WARNING: Could not recover jumptable at 0x10003676. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  MapSLFix();
  return;
}


