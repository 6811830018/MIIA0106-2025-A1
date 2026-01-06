namespace test1
{
    internal class Program
    {
        static void Main(string[] args)
        {
            Console.WriteLine("personal_information");

            Console.Write("โปรดใส่ชื่อของคุณ: ");
            string name = Console.ReadLine();

            Console.Write("โปรดใส่อายุของคุณ: ");
            string age = Console.ReadLine();

            Console.Write("โปรดใส่รหัสนักศึกษาของคุณ: ");
            string studentId = Console.ReadLine();

            Console.Write("โปรดใส่เกรดเฉลี่ย (GPA) ของคุณ: ");
            string gpaInput = Console.ReadLine();
            double GPA;
            while (!double.TryParse(gpaInput, out GPA))
            {
                Console.Write("ข้อมูลไม่ถูกต้อง โปรดใส่เกรดเฉลี่ย (GPA) เป็นตัวเลข: ");
                gpaInput = Console.ReadLine();
            }
            Console.WriteLine("\n--- สรุปข้อมูลที่ป้อน ---");
            Console.WriteLine($"ชื่อ: {name}");
            Console.WriteLine($"อายุ: {age} ปี");
            Console.WriteLine($"รหัสนักศึกษา: {studentId}");
            Console.WriteLine($"เกรดเฉลี่ย (GPA): {GPA:F2}");

            Console.WriteLine("\n คำนวณใบเสร็จ ");
            Console.Write("โปรดใส่ราคาต่อหน่วย: ");
            string priceInput = Console.ReadLine();
            double price;
            while (!double.TryParse(priceInput, out price))
            {
                Console.Write("ข้อมูลไม่ถูกต้อง โปรดใส่ราคาต่อหน่วยเป็นตัวเลข: ");
                priceInput = Console.ReadLine();
            }
            Console.Write("โปรดใส่จำนวนหน่วยที่ซื้อ: ");
            string quantityInput = Console.ReadLine();
            int quantity;
            while (!int.TryParse(quantityInput, out quantity))
            {
                Console.Write("ข้อมูลไม่ถูกต้อง โปรดใส่จำนวนหน่วยที่ซื้อเป็นตัวเลขจำนวนเต็ม: ");
                quantityInput = Console.ReadLine();
            }
            double total = price * quantity;
            Console.WriteLine("\n--- ใบเสร็จ ---");
           
            Console.WriteLine($"ราคาต่อหน่วย: {price:C2}");
            Console.WriteLine($"จำนวนหน่วยที่ซื้อ: {quantity}");
            Console.WriteLine($"ราคารวม: {total:C2}");
            Console.WriteLine("\n ขอบคุณที่อุดหนุนค่ะ !");




        }
    }
}
