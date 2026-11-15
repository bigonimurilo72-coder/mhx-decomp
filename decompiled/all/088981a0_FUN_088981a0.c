// FUN_088981a0 @ 088981a0 (size 392)

void FUN_088981a0(int param_1,char param_2)

{
  bool bVar1;
  bool bVar2;
  ushort uVar3;
  float fVar4;
  float local_20;
  float local_1c;
  undefined4 local_18;
  
  local_20 = *(float *)(param_1 + 0x2c);
  local_1c = *(float *)(param_1 + 0x30);
  local_18 = *(undefined4 *)(param_1 + 0x34);
  uVar3 = *(ushort *)(param_1 + 0x14e);
  bVar1 = (uVar3 & 2) != 0;
  if (bVar1) {
    FUN_0894dd34(0x3b,&local_20,*(undefined2 *)(param_1 + 0x66));
    uVar3 = *(ushort *)(param_1 + 0x14e);
  }
  bVar2 = (uVar3 & 1) != 0;
  if (bVar2) {
    local_1c = local_1c + 22.0;
    FUN_0894dd34(0x3c,&local_20,*(undefined2 *)(param_1 + 0x66));
    uVar3 = *(ushort *)(param_1 + 0x14e);
  }
  bVar2 = bVar2 || bVar1;
  if ((uVar3 & 4) != 0) {
    fVar4 = 11.0;
    bVar2 = true;
    local_1c = local_1c + 11.0;
    if (*(ushort *)(param_1 + 0x66) == 0xc000) {
      fVar4 = -11.0;
    }
    local_20 = local_20 + fVar4;
    FUN_0894dd34(0x3d,&local_20,*(ushort *)(param_1 + 0x66) ^ 0x8000);
    uVar3 = *(ushort *)(param_1 + 0x14e);
  }
  if ((uVar3 & 8) != 0) {
    bVar2 = true;
    fVar4 = -11.0;
    local_1c = local_1c + 11.0;
    if (*(short *)(param_1 + 0x66) == -0x4000) {
      fVar4 = 11.0;
    }
    local_20 = local_20 + fVar4;
    FUN_0894dd34(0x3d,&local_20,*(short *)(param_1 + 0x66));
  }
  if ((bVar2) && (param_2 != '\0')) {
    FUN_08804544(param_1,0x3004b);
  }
  return;
}

