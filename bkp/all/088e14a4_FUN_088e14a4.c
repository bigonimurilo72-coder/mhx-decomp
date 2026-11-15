// FUN_088e14a4 @ 088e14a4 (size 912)

void FUN_088e14a4(int param_1)

{
  byte bVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  undefined8 uVar7;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  
  bVar1 = *(byte *)(param_1 + 0x26);
  if (bVar1 < 5) {
    if (bVar1 == 1) {
      if (*(char *)(param_1 + 0xdb) != '\0') {
        *(undefined1 *)(param_1 + 0x26) = 2;
        FUN_088dfce4(param_1,0x12);
        FUN_08804544(param_1,0x10023);
        FUN_08804544(param_1,0x30071);
      }
    }
    else if (bVar1 == 2) {
      *(float *)(param_1 + 0x48) = *(float *)(param_1 + 0x48) - DAT_089ef680 * 0.08;
      FUN_08804060(param_1);
      if (*(float *)(param_1 + 0x48) < 0.0) {
        *(undefined1 *)(param_1 + 0xe4) = 5;
        FUN_088dfce4(param_1,0x13);
        *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      }
    }
    else if (bVar1 == 3) {
      *(float *)(param_1 + 0x48) = *(float *)(param_1 + 0x48) - DAT_089ef680 * 0.08;
      FUN_08804060(param_1);
      if ((*(ushort *)(param_1 + 0x14e) & 0x20) != 0) {
        DAT_08a27910 = 0;
        DAT_08a27914 = 0x40000000;
        DAT_08a27918 = 0x41000000;
        FUN_088dfce4(param_1,0x14);
        *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
        iVar4 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),3);
        local_30 = *(undefined4 *)(iVar4 + 0x30);
        local_2c = 0x43160000;
        iVar4 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),3);
        local_28 = *(undefined4 *)(iVar4 + 0x38);
        FUN_0894dd34(10,&local_30,*(undefined2 *)(param_1 + 0x66));
        iVar4 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),0x12);
        local_30 = *(undefined4 *)(iVar4 + 0x30);
        local_2c = 0x43160000;
        iVar4 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),0x12);
        local_28 = *(undefined4 *)(iVar4 + 0x38);
        FUN_0894dd34(10,&local_30,*(undefined2 *)(param_1 + 0x66));
        FUN_08804544(param_1,0x10024);
      }
    }
    else if (bVar1 == 4) {
      *(undefined1 *)(param_1 + 0x26) = 0;
      *(undefined1 *)(param_1 + 0x25) = 1;
      *(undefined1 *)(param_1 + 0xe4) = 0;
      *(undefined4 *)(*(int *)(param_1 + 0x84) + 0x2c8) = 0x41ac0000;
      *(undefined4 *)(*(int *)(param_1 + 0x84) + 0x2e4) = 0x40f00000;
    }
    else {
      fVar6 = *(float *)(param_1 + 0x2c) - *(float *)(DAT_08a27a00 + 0x2c);
      if (fVar6 < 0.0) {
        fVar6 = *(float *)(DAT_08a27a00 + 0x2c) - *(float *)(param_1 + 0x2c);
      }
      uVar3 = FUN_08922efc(&DAT_08a27878);
      cVar2 = *(char *)(param_1 + 0x26);
      if (*(int *)(param_1 + 0xa4) == 0) {
        fVar6 = (fVar6 / 70.0) * 1.0;
      }
      else {
        fVar6 = (fVar6 / 70.0) * 0.5;
      }
      uVar7 = FUN_08992534(0x44992000);
      uVar7 = FUN_089929a4((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),DAT_089b46e0,DAT_089b46e4);
      fVar5 = (float)FUN_089931c4((int)uVar7,(int)((ulonglong)uVar7 >> 0x20));
      if (*(short *)(param_1 + 0x66) == -0x4000) {
        fVar6 = -fVar6;
      }
      *(float *)(param_1 + 0x44) = fVar6;
      *(float *)(param_1 + 0x48) = (fVar5 + 50.0) / 35.0;
      *(char *)(param_1 + 0x26) = cVar2 + '\x01';
      FUN_088dfce4(param_1,0x11);
      if ((uVar3 & 1) == 0) {
        iVar4 = *(int *)(param_1 + 0x84);
        *(int *)(param_1 + 0x88) = *(int *)(param_1 + 0x88) + 1;
      }
      else {
        *(undefined4 *)(param_1 + 0x88) = 0;
        iVar4 = *(int *)(param_1 + 0x84);
      }
      *(undefined4 *)(iVar4 + 0x2c8) = 0x4190cccd;
      *(undefined4 *)(*(int *)(param_1 + 0x84) + 0x2e4) = 0x41500000;
    }
  }
  return;
}

