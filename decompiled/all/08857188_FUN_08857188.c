// FUN_08857188 @ 08857188 (size 564)

void FUN_08857188(int param_1)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  float fVar6;
  undefined4 uVar7;
  
  if (*(char *)(param_1 + 0x6b) == '\0') {
    FUN_088041b4(param_1);
    FUN_088073cc(param_1);
    FUN_0880cfdc(param_1,0xfffffffd,1,0xfffffffe,2);
    if ((*(ushort *)(param_1 + 0x150) & 3) == 0) {
      if ((*(ushort *)(param_1 + 0x14e) & 1) != 0) {
        FUN_088573bc(param_1);
        *(undefined1 *)(param_1 + 0x24) = 5;
        *(undefined1 *)(param_1 + 0x31d) = 0;
      }
    }
    else {
      *(undefined1 *)(param_1 + 0x24) = 5;
      *(undefined1 *)(param_1 + 0x31d) = 0;
    }
    iVar2 = FUN_088041e8(0x41200000,param_1);
    uVar7 = *(undefined4 *)(param_1 + 0x2c);
    uVar4 = *(undefined4 *)(param_1 + 0x30);
    uVar5 = *(undefined4 *)(param_1 + 0x34);
    if (iVar2 != 0) {
      *(undefined1 *)(param_1 + 0x24) = 5;
      *(undefined1 *)(param_1 + 0x31d) = 0;
    }
    goto LAB_0885739c;
  }
  FUN_088073cc(param_1);
  FUN_088073cc(param_1);
  fVar6 = *(float *)(param_1 + 0x10) + DAT_089ef680;
  *(float *)(param_1 + 0x10) = fVar6;
  if (*(char *)(param_1 + 0x25) == '\0') {
    if (fVar6 < 2.1474836e+09) {
      uVar3 = (uint)fVar6;
    }
    else {
      uVar3 = (int)(fVar6 - 2.1474836e+09) + 0x80000000;
    }
    if (uVar3 < 6) {
LAB_08857320:
      iVar2 = *(int *)(param_1 + 0xcc);
    }
    else {
      *(undefined1 *)(param_1 + 0x25) = 1;
      FUN_088573bc(param_1);
      iVar2 = *(int *)(param_1 + 0xcc);
    }
  }
  else {
    if (fVar6 < 2.1474836e+09) {
      uVar3 = (uint)fVar6;
    }
    else {
      uVar3 = (int)(fVar6 - 2.1474836e+09) + 0x80000000;
    }
    if (0xb < uVar3) {
      *(undefined1 *)(param_1 + 0x31d) = 0;
      goto LAB_08857320;
    }
    iVar2 = *(int *)(param_1 + 0xcc);
  }
  fVar6 = *(float *)(iVar2 + 0x18);
  if (fVar6 < 2.1474836e+09) {
    bVar1 = (int)fVar6 == 0;
  }
  else {
    bVar1 = (int)(fVar6 - 2.1474836e+09) == -0x80000000;
  }
  if (bVar1) {
    *(undefined1 *)(param_1 + 0x24) = 5;
  }
  iVar2 = FUN_088041e8(0x42200000,param_1);
  uVar7 = *(undefined4 *)(param_1 + 0x2c);
  uVar4 = *(undefined4 *)(param_1 + 0x30);
  uVar5 = *(undefined4 *)(param_1 + 0x34);
  if (iVar2 != 0) {
    *(undefined1 *)(param_1 + 0x24) = 5;
  }
LAB_0885739c:
  *(undefined4 *)(param_1 + 0x120) = uVar7;
  *(undefined4 *)(param_1 + 0x124) = uVar4;
  *(undefined4 *)(param_1 + 0x128) = uVar5;
  return;
}

