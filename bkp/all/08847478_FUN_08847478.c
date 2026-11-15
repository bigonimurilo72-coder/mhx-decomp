// FUN_08847478 @ 08847478 (size 568)

void FUN_08847478(int param_1)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  float fVar4;
  
  if (*(char *)(param_1 + 0x6b) == '\0') {
    FUN_088041b4(param_1);
    FUN_088073cc(param_1);
    FUN_0880cfdc(param_1,0xfffffffd,1,0xfffffffe,2);
    if ((*(ushort *)(param_1 + 0x150) & 3) == 0) {
      if ((*(ushort *)(param_1 + 0x14e) & 2) != 0) {
        FUN_088476b0(param_1);
        *(undefined1 *)(param_1 + 0x24) = 5;
        *(undefined1 *)(param_1 + 0x31d) = 0;
      }
    }
    else {
      *(undefined1 *)(param_1 + 0x24) = 5;
      *(undefined1 *)(param_1 + 0x31d) = 0;
    }
    goto LAB_08847638;
  }
  FUN_088073cc(param_1);
  fVar4 = *(float *)(param_1 + 0x10) + DAT_089ef680;
  *(float *)(param_1 + 0x10) = fVar4;
  if (*(char *)(param_1 + 0x25) == '\0') {
    if (fVar4 < 2.1474836e+09) {
      uVar3 = (uint)fVar4;
    }
    else {
      uVar3 = (int)(fVar4 - 2.1474836e+09) + 0x80000000;
    }
    if (uVar3 < 0xf) {
LAB_088475dc:
      iVar2 = *(int *)(param_1 + 0xcc);
    }
    else {
      *(undefined1 *)(param_1 + 0x25) = 1;
      FUN_088476b0(param_1);
      iVar2 = *(int *)(param_1 + 0xcc);
    }
  }
  else {
    if (fVar4 < 2.1474836e+09) {
      uVar3 = (uint)fVar4;
    }
    else {
      uVar3 = (int)(fVar4 - 2.1474836e+09) + 0x80000000;
    }
    if (0x18 < uVar3) {
      *(undefined1 *)(param_1 + 0x31d) = 0;
      goto LAB_088475dc;
    }
    iVar2 = *(int *)(param_1 + 0xcc);
  }
  fVar4 = *(float *)(iVar2 + 0x18);
  if (fVar4 < 2.1474836e+09) {
    bVar1 = (int)fVar4 == 0;
  }
  else {
    bVar1 = (int)(fVar4 - 2.1474836e+09) == -0x80000000;
  }
  if (bVar1) {
    *(undefined1 *)(param_1 + 0x24) = 5;
  }
LAB_08847638:
  iVar2 = FUN_088041e8(0x41a00000,param_1);
  if (iVar2 != 0) {
    *(undefined1 *)(param_1 + 0x24) = 5;
  }
  *(undefined4 *)(param_1 + 0x120) = *(undefined4 *)(param_1 + 0x2c);
  *(float *)(param_1 + 0x124) = *(float *)(param_1 + 0x30);
  *(undefined4 *)(param_1 + 0x128) = *(undefined4 *)(param_1 + 0x34);
  if (*(float *)(param_1 + 0x30) < DAT_08a27970) {
    FUN_0894d4b0(param_1);
    *(undefined1 *)(param_1 + 0x24) = 5;
    *(undefined1 *)(param_1 + 0x6c) = 0;
    *(undefined1 *)(param_1 + 0x31d) = 0;
  }
  return;
}

