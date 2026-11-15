// FUN_0886bf28 @ 0886bf28 (size 812)

void FUN_0886bf28(int param_1)

{
  byte bVar1;
  char cVar2;
  ushort uVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  undefined8 uVar8;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  
  bVar1 = *(byte *)(param_1 + 0x26);
  if (bVar1 < 2) {
    if (bVar1 == 0) {
      uVar4 = FUN_08922efc(&DAT_08a27878);
      if ((uVar4 & 0xf) < 0xd) {
        uVar5 = 0x6000;
        if (*(short *)(param_1 + 0x66) == 0x4000) {
          uVar5 = 0xa000;
        }
        FUN_08926514(0x3fd55555,uVar5,param_1 + 0x44);
        cVar2 = *(char *)(param_1 + 0x26);
      }
      else {
        local_30 = *(undefined4 *)(param_1 + 0x2c);
        uVar8 = FUN_08992534(*(undefined4 *)(param_1 + 0x30));
        uVar8 = FUN_089928c8((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),DAT_089b15f0,DAT_089b15f4);
        local_2c = FUN_089931c4((int)uVar8,(int)((ulonglong)uVar8 >> 0x20));
        iVar6 = DAT_08a27a00;
        local_28 = *(undefined4 *)(param_1 + 0x34);
        local_24 = *(undefined4 *)(DAT_08a27a00 + 0x2c);
        uVar8 = FUN_08992534(*(undefined4 *)(DAT_08a27a00 + 0x30));
        uVar8 = FUN_089928c8((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),DAT_089b15f8,DAT_089b15fc);
        local_20 = FUN_089931c4((int)uVar8,(int)((ulonglong)uVar8 >> 0x20));
        local_1c = *(undefined4 *)(iVar6 + 0x34);
        uVar5 = FUN_08805448(&local_30,&local_24);
        FUN_08926514(0x3fd55555,uVar5,param_1 + 0x44);
        cVar2 = *(char *)(param_1 + 0x26);
      }
      *(char *)(param_1 + 0x26) = cVar2 + '\x01';
    }
  }
  else if (bVar1 < 3) {
    iVar6 = *(int *)(param_1 + 0x70);
    if (iVar6 == 0) {
      *(undefined1 *)(param_1 + 0x24) = 3;
      return;
    }
    if (*(int *)(param_1 + 0x74) == *(int *)(iVar6 + 8)) {
      *(undefined4 *)(iVar6 + 0x78) = 0;
      FUN_0880786c(param_1,3);
      uVar3 = *(ushort *)(param_1 + 0x14c);
    }
    else {
      uVar3 = *(ushort *)(param_1 + 0x14c);
    }
    *(undefined1 *)(param_1 + 0x31d) = 1;
    *(ushort *)(param_1 + 0x14c) = uVar3 | 1;
    *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) | 1;
    iVar6 = *(int *)(param_1 + 0xc4);
    uVar4 = 0;
    if (*(short *)(iVar6 + 0x68) != 0) {
      uVar7 = 0;
      do {
        FUN_08963ea4(iVar6,uVar7,0x8000000);
        iVar6 = *(int *)(param_1 + 0xc4);
        uVar4 = uVar4 + 1;
        uVar7 = uVar4 & 0xffff;
      } while ((int)uVar4 < (int)(uint)*(ushort *)(iVar6 + 0x68));
    }
    *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
  }
  else if (bVar1 < 4) {
    FUN_08804000(param_1);
    FUN_08804020(param_1);
    FUN_0880e168(param_1);
    if (*(short *)(param_1 + 0x14e) != 0) {
      *(undefined2 *)(param_1 + 0x314) = 3;
      *(undefined1 *)(param_1 + 0x31c) = 7;
      *(undefined1 *)(param_1 + 0x25) = 1;
      *(undefined1 *)(param_1 + 0x26) = 0;
      if (0.0 <= *(float *)(param_1 + 0x44)) {
        *(undefined4 *)(param_1 + 0x44) = 0x3f800000;
      }
      else {
        *(undefined4 *)(param_1 + 0x44) = 0xbf800000;
      }
      *(undefined4 *)(param_1 + 0x48) = 0;
      *(undefined4 *)(param_1 + 0x54) = 0xbd99999a;
      *(undefined4 *)(param_1 + 0x80) = 0x3ecccccd;
      uVar8 = FUN_08992534(*(undefined4 *)(param_1 + 0x30));
      uVar8 = FUN_089928c8((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),DAT_089b1600,DAT_089b1604);
      uVar5 = FUN_089931c4((int)uVar8,(int)((ulonglong)uVar8 >> 0x20));
      *(undefined4 *)(param_1 + 0x30) = uVar5;
      FUN_0880701c(param_1,6,0,0x10);
      FUN_08804544(param_1,0x10036);
      *(undefined4 *)(param_1 + 0x18) = 0;
    }
  }
  return;
}

