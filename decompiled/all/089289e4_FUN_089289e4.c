// FUN_089289e4 @ 089289e4 (size 196)

bool FUN_089289e4(undefined4 param_1,undefined4 param_2)

{
  byte bVar1;
  float fVar2;
  float fVar3;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  FUN_08926644(&local_20,param_2,param_1);
  fVar2 = -local_14;
  fVar3 = fVar2;
  if (local_14 < 0.0) {
    fVar3 = -fVar2;
    local_14 = fVar2;
  }
  bVar1 = local_14 < local_20;
  if (local_20 < fVar3) {
    bVar1 = bVar1 | 2;
  }
  if (local_14 < local_1c) {
    bVar1 = bVar1 | 4;
  }
  if (local_1c < fVar3) {
    bVar1 = bVar1 | 8;
  }
  if (local_14 < local_18) {
    bVar1 = bVar1 | 0x10;
  }
  if (local_18 < fVar3) {
    bVar1 = bVar1 | 0x20;
  }
  return bVar1 == 0;
}

