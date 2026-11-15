// FUN_0894d914 @ 0894d914 (size 540)

void FUN_0894d914(int param_1)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  float fVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  if (*(char *)(param_1 + 0x24) == '\0') {
    *(undefined1 *)(param_1 + 0x24) = 1;
    iVar3 = param_1 + 0xf0;
    *(undefined1 *)(param_1 + 0x6c) = 1;
    FUN_089267d8(iVar3);
    if (*(char *)(DAT_08a27a00 + 0x69) == '\0') {
      FUN_08807928(param_1,0x40,iVar3);
    }
    else {
      FUN_08807928(param_1,0x7c,iVar3);
    }
    FUN_088044c8(param_1);
  }
  fVar6 = *(float *)(param_1 + 0x44);
  uVar7 = FUN_08992534(fVar6);
  uVar8 = FUN_08992534(fVar6 * DAT_089ef680);
  uVar2 = DAT_089bc39c;
  uVar5 = DAT_089bc398;
  uVar8 = FUN_089929a4((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),DAT_089bc398,DAT_089bc39c);
  uVar7 = FUN_08992930((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),(int)uVar8,
                       (int)((ulonglong)uVar8 >> 0x20));
  uVar4 = FUN_089931c4((int)uVar7,(int)((ulonglong)uVar7 >> 0x20));
  fVar6 = *(float *)(param_1 + 0x48);
  *(undefined4 *)(param_1 + 0x44) = uVar4;
  uVar7 = FUN_08992534(fVar6);
  uVar8 = FUN_08992534(fVar6 * DAT_089ef680);
  uVar8 = FUN_089929a4((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),uVar5,uVar2);
  uVar7 = FUN_08992930((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),(int)uVar8,
                       (int)((ulonglong)uVar8 >> 0x20));
  uVar5 = FUN_089931c4((int)uVar7,(int)((ulonglong)uVar7 >> 0x20));
  *(undefined4 *)(param_1 + 0x48) = uVar5;
  FUN_08804060(param_1);
  *(undefined4 *)(param_1 + 0x120) = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)(param_1 + 0x124) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)(param_1 + 0x128) = 0;
  FUN_088073cc(param_1);
  fVar6 = *(float *)(*(int *)(param_1 + 0xcc) + 0x18);
  if (fVar6 < 2.1474836e+09) {
    bVar1 = (int)fVar6 == 0;
  }
  else {
    bVar1 = (int)(fVar6 - 2.1474836e+09) == -0x80000000;
  }
  if ((bVar1) && (param_1 != 0)) {
    (**(code **)(*(int *)(param_1 + 0xb0) + 0xc))
              (param_1 + *(short *)(*(int *)(param_1 + 0xb0) + 8),3);
  }
  return;
}

