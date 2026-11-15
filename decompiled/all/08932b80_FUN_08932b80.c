// FUN_08932b80 @ 08932b80 (size 376)

void FUN_08932b80(int param_1)

{
  byte bVar1;
  undefined4 uVar2;
  float fVar3;
  undefined4 local_20;
  float local_1c;
  undefined4 local_18;
  
  local_20 = *(undefined4 *)(param_1 + 0x2c);
  local_18 = *(undefined4 *)(param_1 + 0x34);
  local_1c = *(float *)(param_1 + 0x30) - 10.0;
  *(ushort *)(param_1 + 0x324) = *(ushort *)(param_1 + 0x324) | 1;
  *(ushort *)(param_1 + 0x324) = *(ushort *)(param_1 + 0x324) | 4;
  FUN_0880b30c(0x41a00000,0x41200000,0x41200000,param_1,param_1 + 0x324,&local_20);
  FUN_08806918(param_1);
  bVar1 = *(byte *)(param_1 + 0x6b);
  *(undefined1 *)(param_1 + 0x6c) = 1;
  if ((bVar1 & 0x80) != 0) {
    FUN_08932a00(param_1);
    bVar1 = *(byte *)(param_1 + 0x6b);
  }
  *(undefined4 *)(param_1 + 0x44) = 0;
  if ((bVar1 & 0x40) == 0) {
    *(undefined4 *)(param_1 + 0x48) = 0x3f000000;
  }
  else {
    *(undefined4 *)(param_1 + 0x48) = 0xbf000000;
  }
  if ((bVar1 & 0x20) != 0) {
    *(undefined4 *)(param_1 + 0x48) = 0;
  }
  if ((bVar1 & 0x10) != 0) {
    fVar3 = *(float *)(param_1 + 0x30);
    if ((bVar1 & 0x40) == 0) {
      *(float *)(param_1 + 0x74) = fVar3;
      *(float *)(param_1 + 0x70) = fVar3 + 100.0;
    }
    else {
      *(float *)(param_1 + 0x70) = fVar3;
      *(float *)(param_1 + 0x74) = fVar3 - 100.0;
    }
  }
  uVar2 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),2);
  FUN_08807928(param_1,0xd,uVar2);
  if (*(int *)(param_1 + 0xcc) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 0xcc) + 0x1c) = 0x42b40000;
  }
  FUN_088073cc(param_1);
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined1 *)(param_1 + 0x24) = 1;
  *(undefined1 *)(param_1 + 0x25) = 0;
  return;
}

