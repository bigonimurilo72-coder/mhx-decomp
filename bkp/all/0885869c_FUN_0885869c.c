// FUN_0885869c @ 0885869c (size 452)

void FUN_0885869c(int param_1)

{
  bool bVar1;
  float fVar2;
  undefined4 uVar3;
  
  if (*(char *)(param_1 + 0x25) == '\0') {
    FUN_08804060(param_1);
    FUN_088073cc(param_1);
    fVar2 = *(float *)(*(int *)(param_1 + 0xcc) + 0x18);
    if (fVar2 < 2.1474836e+09) {
      bVar1 = (int)fVar2 == 0;
    }
    else {
      bVar1 = (int)(fVar2 - 2.1474836e+09) == -0x80000000;
    }
    if (!bVar1) {
      uVar3 = *(undefined4 *)(param_1 + 0x2c);
      goto LAB_08858804;
    }
    if (*(char *)(param_1 + 0x6b) != '\0') {
      *(undefined1 *)(param_1 + 0x25) = 1;
      FUN_0895b004(*(int *)(param_1 + 0xcc),3);
      FUN_089259d4(&DAT_08a2b3d0,*(undefined4 *)(param_1 + 0xcc));
      FUN_08807928(param_1,0x67,param_1 + 0xf0);
      FUN_0880dbfc(0x41200000,0x41f00000,0,0,0,0,param_1,param_1 + 0x2c4);
      uVar3 = *(undefined4 *)(param_1 + 0x2c);
      goto LAB_08858804;
    }
    *(undefined1 *)(param_1 + 0x31d) = 0;
    *(undefined1 *)(param_1 + 0x24) = 5;
  }
  else {
    FUN_088073cc(param_1);
    fVar2 = *(float *)(*(int *)(param_1 + 0xcc) + 0x18);
    if (fVar2 < 2.1474836e+09) {
      bVar1 = (int)fVar2 == 0;
    }
    else {
      bVar1 = (int)(fVar2 - 2.1474836e+09) == -0x80000000;
    }
    if (bVar1) {
      *(undefined1 *)(param_1 + 0x31d) = 0;
      *(undefined1 *)(param_1 + 0x24) = 5;
    }
  }
  uVar3 = *(undefined4 *)(param_1 + 0x2c);
LAB_08858804:
  *(undefined4 *)(param_1 + 0x120) = uVar3;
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

