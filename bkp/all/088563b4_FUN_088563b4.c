// FUN_088563b4 @ 088563b4 (size 312)

void FUN_088563b4(int param_1)

{
  ushort uVar1;
  int iVar2;
  float fVar3;
  undefined4 uVar4;
  
  fVar3 = *(float *)(param_1 + 0x10);
  if (fVar3 < 2.1474836e+09) {
    iVar2 = (int)fVar3;
  }
  else {
    iVar2 = (int)(fVar3 - 2.1474836e+09) + -0x80000000;
  }
  if (iVar2 == 0) {
    FUN_088041b4(param_1);
  }
  else {
    *(float *)(param_1 + 0x10) = fVar3 - DAT_089ef680;
  }
  iVar2 = FUN_088041e8(0x42200000,param_1);
  if (iVar2 == 0) {
    FUN_0880cfdc(param_1,0xfffffffd,1,0xfffffffe,2);
    uVar1 = *(ushort *)(param_1 + 0x14e);
    if (*(char *)(param_1 + 0x6b) == '\0') {
      if (((uVar1 & 4) == 0) && ((uVar1 & 2) == 0)) {
        uVar4 = *(undefined4 *)(param_1 + 0x2c);
      }
      else {
        FUN_0885601c(param_1);
        uVar4 = *(undefined4 *)(param_1 + 0x2c);
      }
      goto LAB_088564c0;
    }
    if (*(char *)(param_1 + 0x6b) == '\x01') {
      if (((uVar1 & 1) == 0) && ((uVar1 & 2) == 0)) {
        uVar4 = *(undefined4 *)(param_1 + 0x2c);
        goto LAB_088564c0;
      }
      *(undefined1 *)(param_1 + 0x24) = 5;
      *(undefined1 *)(param_1 + 0x31d) = 0;
    }
    else if ((uVar1 & 4) != 0) {
      *(undefined1 *)(param_1 + 0x24) = 5;
    }
  }
  else {
    *(undefined1 *)(param_1 + 0x24) = 5;
  }
  uVar4 = *(undefined4 *)(param_1 + 0x2c);
LAB_088564c0:
  *(undefined4 *)(param_1 + 0x120) = uVar4;
  *(undefined4 *)(param_1 + 0x124) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)(param_1 + 0x128) = 0;
  FUN_088073cc(param_1);
  return;
}

