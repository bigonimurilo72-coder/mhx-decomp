// FUN_08814fc0 @ 08814fc0 (size 372)

undefined4 FUN_08814fc0(int param_1,float *param_2)

{
  bool bVar1;
  int iVar2;
  bool bVar3;
  undefined4 uVar4;
  float fVar5;
  float fVar6;
  
  if ((*(char *)(param_1 + 0xd1) == '\0') && ((float)(uint)DAT_08a2784e != param_2[4])) {
    fVar5 = *(float *)(DAT_08a27a00 + 0x2c);
    bVar1 = false;
    if (*param_2 - 10.0 <= fVar5) {
      if (fVar5 <= param_2[2] + 10.0) {
        if (param_2[1] <= *(float *)(DAT_08a27a00 + 0x30)) {
          bVar1 = false;
          if (*(float *)(DAT_08a27a00 + 0x30) < param_2[3]) {
            bVar1 = true;
          }
        }
        else {
          bVar1 = false;
        }
      }
      else {
        bVar1 = false;
      }
    }
    bVar3 = false;
    if (bVar1) {
      fVar6 = 0.0;
      uVar4 = 0;
      if (fVar5 < *param_2) {
        bVar3 = true;
        fVar6 = 30.0;
        uVar4 = 0x4000;
      }
      else if (param_2[2] < fVar5) {
        bVar3 = true;
        fVar6 = -30.0;
        uVar4 = 0xc000;
      }
      if ((bVar3) && (iVar2 = FUN_088407d8(), iVar2 == 0)) {
        FUN_0883fe28(*(float *)(DAT_08a27a00 + 0x2c) + fVar6,DAT_08a27a00,uVar4);
        *(undefined1 *)(param_1 + 0xd1) = 1;
        return 1;
      }
    }
  }
  return 0;
}

