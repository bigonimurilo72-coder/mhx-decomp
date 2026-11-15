// FUN_08850cf0 @ 08850cf0 (size 628)

void FUN_08850cf0(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  float fVar4;
  undefined4 uVar5;
  float local_30;
  float local_2c;
  undefined4 local_28;
  
  FUN_088041b4();
  iVar3 = param_1 + 0x2c4;
  if (*(char *)(param_1 + 0x26) == '\0') {
    local_30 = *(float *)(param_1 + 0x38) - *(float *)(param_1 + 0x2c);
    local_28 = 0;
    local_2c = *(float *)(param_1 + 0x3c) - *(float *)(param_1 + 0x30);
    FUN_0880dc3c(0x40a00000,-local_30,0,0,param_1,iVar3,&local_30);
  }
  else {
    FUN_0880dbc0(0x41033333,*(undefined4 *)(param_1 + 0xac),0,0,param_1,iVar3);
  }
  iVar1 = FUN_0880bd48(param_1);
  if (iVar1 != 0) {
    *(undefined1 *)(param_1 + 0x24) = 5;
  }
  iVar1 = FUN_088041e8(0x41200000,param_1);
  if (iVar1 != 0) {
    *(undefined1 *)(param_1 + 0x24) = 5;
  }
  FUN_0880cfdc(param_1,0xfffffffd,1,0xfffffffe,2);
  if (*(short *)(param_1 + 0x14e) != 0) {
    *(undefined1 *)(param_1 + 0x24) = 4;
  }
  if (*(char *)(param_1 + 0x26) == '\0') {
    fVar4 = *(float *)(param_1 + 0x10) + DAT_089ef680;
    *(float *)(param_1 + 0x10) = fVar4;
    if (fVar4 < 2.1474836e+09) {
      uVar2 = (uint)fVar4;
    }
    else {
      uVar2 = (int)(fVar4 - 2.1474836e+09) + 0x80000000;
    }
    if (8 < uVar2) {
      *(undefined1 *)(param_1 + 0x26) = 1;
      FUN_08963ea4(*(undefined4 *)(param_1 + 0xc4),1,0x8000000);
      if (*(short *)(param_1 + 0x66) == 0x4000) {
        FUN_0880da90(0x40866666,0x40d00000,0xc0d00000,0x40800000,0,0,0,param_1,param_1 + 0x14c);
        uVar5 = 0x40000000;
        *(undefined4 *)(param_1 + 0xac) = 0x40000000;
      }
      else {
        FUN_0880da90(0x40866666,0x40d00000,0xc0d00000,0x40800000,0,0,0,param_1,param_1 + 0x14c);
        uVar5 = 0xc0000000;
        *(undefined4 *)(param_1 + 0xac) = 0xc0000000;
      }
      *(undefined4 *)(param_1 + 0x15c) = 0x40d00000;
      *(undefined4 *)(param_1 + 0x160) = 0xc0d00000;
      FUN_0880dbc0(0x41033333,uVar5,0,0,param_1,iVar3);
    }
  }
  return;
}

