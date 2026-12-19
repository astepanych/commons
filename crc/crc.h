#pragma once
#include <cstdint>
#include <cstddef>

/**
 * @brief Класс статических методов расчёта контрольных сумм.
 *
 * Все методы — табличные, без выделения памяти и без статических
 * изменяемых данных (thread-safe / ISR-safe).
 *
 * Алгоритмы:
 *  - crc16ccitt : CRC-16/CCITT-FALSE (poly 0x1021, init 0xFFFF, MSB-first, без xorout)
 *  - crc16dwin  : CRC-16/DWIN (MODBUS: poly 0xA001 reversed, init 0xFFFF, LSB-first)
 *  - crc32      : CRC-32/IEEE 802.3 (poly 0xEDB88320 reversed, init 0xFFFFFFFF, xorout 0xFFFFFFFF)
 *
 * Контрольные значения на строке "123456789":
 *   crc16ccitt("123456789", 9) == 0x29B1
 *   crc16dwin ("123456789", 9) == 0x4B37
 *   crc32     ("123456789", 9) == 0xCBF43926
 */
class Crc
{
public:
    /// CRC-16/CCITT-FALSE — для контроля целостности структур WorkMode.
    static uint16_t crc16ccitt(const uint8_t *data, size_t length);

    /// CRC-16/DWIN — для протокола DWIN DGUS/T5L.
    /// Результат передаётся в буфер: сначала младший байт, потом старший (LE).
    static uint16_t crc16dwin(const uint8_t *data, size_t length);

    /// CRC-32/IEEE 802.3 — для контроля целостности RomParams.
    static uint32_t crc32(const uint8_t *data, size_t length);

private:
    static const uint16_t kCrc16Ccitt[256];
    static const uint16_t kCrc16Dwin[256];
    static const uint32_t kCrc32[256];
};