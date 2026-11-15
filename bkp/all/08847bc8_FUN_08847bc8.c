// FUN_08847bc8 @ 08847bc8 (size 952)

/* WARNING: Removing unreachable block (ram,0x08847c04) */

void FUN_08847bc8(int param_1)

{
  byte bVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  float fVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  
  bVar1 = *(byte *)(param_1 + 0x25);
  if (bVar1 < 2) {
    if (bVar1 == 0) {
      FUN_088041b4(param_1);
      FUN_088073cc(param_1);
      FUN_0880cfdc(param_1,0xfffffffd,1,0xfffffffe,2);
      if ((*(ushort *)(param_1 + 0x14e) & 2) != 0) {
        *(undefined1 *)(param_1 + 0x25) = 1;
        FUN_0895b004(*(undefined4 *)(param_1 + 0xcc),3);
        FUN_089259d4(&DAT_08a2b3d0,*(undefined4 *)(param_1 + 0xcc));
        *(undefined4 *)(param_1 + 0xcc) = 0;
        FUN_08806b68(param_1);
        *(undefined4 *)(*(int *)(param_1 + 0xd4) + 0xe4) = 0;
        FUN_08804544(param_1,0x2004c);
        *(undefined1 *)(param_1 + 0x70) = 0;
        FUN_0880dbfc(0x41400000,0x43480000,0,0,0xc2c80000,0,param_1,param_1 + 0x2c4);
        uVar5 = *(undefined4 *)(param_1 + 0x2c);
        goto LAB_08847f48;
      }
      iVar4 = FUN_088041e8(0x41a00000,param_1);
      if (iVar4 != 0) {
        *(undefined1 *)(param_1 + 0x24) = 5;
      }
    }
    else {
      iVar4 = *(int *)(param_1 + 0xd4);
      uVar8 = FUN_08992534(*(undefined4 *)(iVar4 + 0xe4));
      uVar9 = FUN_08992534(DAT_089ef680);
      uVar9 = FUN_089929a4((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),DAT_089aff90,DAT_089aff94);
      uVar8 = FUN_089928c8((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),(int)uVar9,
                           (int)((ulonglong)uVar9 >> 0x20));
      uVar5 = FUN_089931c4((int)uVar8,(int)((ulonglong)uVar8 >> 0x20));
      *(undefined4 *)(iVar4 + 0xe4) = uVar5;
      if (1.0 <= *(float *)(*(int *)(param_1 + 0xd4) + 0xe4)) {
        *(undefined1 *)(param_1 + 0x25) = 2;
        *(undefined4 *)(param_1 + 0x10) = 0;
        *(undefined4 *)(*(int *)(param_1 + 0xd4) + 0xe4) = 0x3f800000;
      }
      FUN_08807364(param_1);
      *(char *)(param_1 + 0x70) = *(char *)(param_1 + 0x70) + '\x01';
    }
  }
  else if (bVar1 < 3) {
    fVar7 = *(float *)(param_1 + 0x10) + DAT_089ef680;
    *(float *)(param_1 + 0x10) = fVar7;
    if (fVar7 < 2.1474836e+09) {
      uVar3 = (uint)fVar7;
    }
    else {
      uVar3 = (int)(fVar7 - 2.1474836e+09) + 0x80000000;
    }
    if (0x77 < uVar3) {
      *(undefined1 *)(param_1 + 0x25) = 3;
    }
    FUN_08807364(param_1);
    *(char *)(param_1 + 0x70) = *(char *)(param_1 + 0x70) + '\x01';
    if (0x1d < *(byte *)(param_1 + 0x70)) {
      FUN_08804544(param_1,0x20042);
      *(undefined1 *)(param_1 + 0x70) = 0;
    }
  }
  else {
    if (3 < bVar1) {
      uVar5 = *(undefined4 *)(param_1 + 0x2c);
      goto LAB_08847f48;
    }
    iVar4 = *(int *)(param_1 + 0xd4);
    uVar8 = FUN_08992534(*(undefined4 *)(iVar4 + 0xe0));
    uVar9 = FUN_08992534(DAT_089ef680);
    uVar2 = DAT_089aff94;
    uVar5 = DAT_089aff90;
    uVar9 = FUN_089929a4((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),DAT_089aff90,DAT_089aff94);
    uVar8 = FUN_08992930((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),(int)uVar9,
                         (int)((ulonglong)uVar9 >> 0x20));
    uVar6 = FUN_089931c4((int)uVar8,(int)((ulonglong)uVar8 >> 0x20));
    *(undefined4 *)(iVar4 + 0xe0) = uVar6;
    iVar4 = *(int *)(param_1 + 0xd4);
    uVar8 = FUN_08992534(*(undefined4 *)(iVar4 + 0xe8));
    uVar9 = FUN_08992534(DAT_089ef680);
    uVar9 = FUN_089929a4((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),uVar5,uVar2);
    uVar8 = FUN_08992930((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),(int)uVar9,
                         (int)((ulonglong)uVar9 >> 0x20));
    uVar6 = FUN_089931c4((int)uVar8,(int)((ulonglong)uVar8 >> 0x20));
    *(undefined4 *)(iVar4 + 0xe8) = uVar6;
    uVar8 = FUN_08992534(*(undefined4 *)(*(int *)(param_1 + 0xd4) + 0xe8));
    iVar4 = FUN_08992f40((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),uVar5,uVar2);
    if (iVar4 < 1) {
      *(undefined1 *)(param_1 + 0x24) = 5;
      *(undefined1 *)(param_1 + 0x31d) = 0;
    }
    FUN_08807364(param_1);
  }
  uVar5 = *(undefined4 *)(param_1 + 0x2c);
LAB_08847f48:
  *(undefined4 *)(param_1 + 0x120) = uVar5;
  *(undefined4 *)(param_1 + 0x124) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)(param_1 + 0x128) = 0;
  return;
}

