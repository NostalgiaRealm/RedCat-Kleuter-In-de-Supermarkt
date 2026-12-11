
/* ==== FUN_004ad52b @ 004ad52b ==== 
 * signature: undefined4 __stdcall FUN_004ad52b(int * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, int * param_5)
 * body: 004ad52b-004ad670
 */

undefined4
FUN_004ad52b(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int *param_5)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  switch(param_2) {
  case 0:
    *param_5 = (int)s_MIOKey_StreamFlags_0052ade8;
    break;
  case 1:
    *param_5 = (int)s_MIOKey_StreamAccessMode_0052add0;
    break;
  case 2:
    *param_5 = (int)s_MIOKey_StreamBufferSize_0052adb8;
    break;
  case 3:
    *param_5 = (int)s_MIOKey_StreamDataRate_0052ada0;
    break;
  case 4:
    *param_5 = (int)s_MIOKey_StreamEnd_0052ad8c;
    break;
  case 5:
    *param_5 = (int)s_MIOKey_StreamCurrentLength_0052ad70;
    break;
  default:
    uVar1 = 0x8004002a;
    *param_5 = 0;
    break;
  case 7:
    *param_5 = (int)s_MIOKey_StreamPositionType_0052ad3c;
    break;
  case 8:
    *param_5 = (int)s_MIOKey_FileFlags_0052ad28;
    break;
  case 9:
    *param_5 = (int)s_MIOKey_FileAccessPerm_0052ad10;
    break;
  case 10:
    *param_5 = (int)s_MIOKey_FileLength_0052acfc;
    break;
  case 0xb:
    *param_5 = (int)s_MIOKey_FileType_0052acec;
    break;
  case 0xc:
    *param_5 = (int)s_MIOKey_FileEncoding_0052acd8;
    break;
  case 0xd:
    *param_5 = (int)s_MIOKey_FileCreator_0052acc4;
    break;
  case 0xe:
    *param_5 = (int)s_MIOKey_FileCreateDate_0052acac;
    break;
  case 0xf:
    *param_5 = (int)s_MIOKey_FileModifyDate_0052ac94;
    break;
  case 0x10:
    *param_5 = (int)s_MIOKey_FileAccessDate_0052ac7c;
    break;
  case 0x11:
    *param_5 = (int)s_MIOKey_FileCachePriority_0052ac60;
    break;
  case 0x12:
    *param_5 = (int)s_MIOKey_VolumeFlags_0052ac4c;
    break;
  case 0x13:
    *param_5 = (int)s_MIOKey_VolumeBlockSize_0052ac34;
    break;
  case 0x14:
    *param_5 = (int)s_MIOKey_VolumeSectorSize_0052ac1c;
    break;
  case 0x15:
    *param_5 = (int)s_MIOKey_VolumeFreeSpace_0052ac04;
  }
  if (*param_5 != 0) {
    (**(code **)(*param_1 + 0x28))(param_1,param_3,param_4,*param_5);
  }
  return uVar1;
}


