// FUN_088739e4 @ 088739e4 (size 420)

void FUN_088739e4(int param_1)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  float fVar4;
  undefined1 auStack_30 [12];
  undefined1 auStack_24 [12];
  undefined1 auStack_18 [12];
  
  bVar1 = *(byte *)(param_1 + 0x26);
  if (bVar1 == 0) {
    *(undefined4 *)(param_1 + 0x48) = 0;
    *(undefined4 *)(param_1 + 0x54) = 0xbe19999a;
    *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 1;
    *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) & 0xfffe;
    FUN_08804544(param_1,0x10080);
    *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
  }
  else if (bVar1 < 2) {
    FUN_08804000(param_1);
    FUN_088040d8(param_1);
    *(undefined2 *)(param_1 + 0x60) = 0x4000;
    fVar4 = DAT_089ef680 * 3276.0;
    *(undefined2 *)(param_1 + 100) = 0x4000;
    *(short *)(param_1 + 0x62) = (short)(int)((float)*(ushort *)(param_1 + 0x62) - fVar4);
    FUN_0880e168(param_1);
    if (*(short *)(param_1 + 0x14e) != 0) {
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
  }
  else if (bVar1 < 3) {
    FUN_08805928(auStack_30,param_1);
    FUN_08952de8(0,auStack_30,*(undefined2 *)(param_1 + 0x66));
    FUN_08805928(auStack_24,param_1);
    FUN_08952f40(0x3f000000,auStack_24,5);
    FUN_08805928(auStack_18,param_1);
    FUN_08946f10(auStack_18,3);
    *(undefined1 *)(param_1 + 0x31d) = 0;
    *(undefined1 *)(param_1 + 0x24) = 3;
  }
  uVar3 = FUN_088044dc(param_1);
  iVar2 = FUN_088041e8(uVar3,param_1);
  if (iVar2 != 0) {
    *(undefined1 *)(param_1 + 0x24) = 3;
  }
  return;
}

