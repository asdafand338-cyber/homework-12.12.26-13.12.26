//12.12.26 pracrika 
//zavd1
using System;

namespace InterfacesTask
{
    public interface IOutput
    {
        void Show();
        void Show(string info);
    }

        public interface IMath
    {
        int Max();
        int Min();
        float Avg();
        bool Search(int valueToSearch);
    }

        public interface ISort
    {
        void SortAsc();
        void SortDesc();
        void SortByParam(bool isAsc);
    }

        public partial class MyArray : IOutput, IMath, ISort
    {
        private int[] _data;

        public MyArray(int size)
        {
            if (size <= 0)
                throw new ArgumentException("Розмір масиву має бути більшим за 0.", nameof(size));

            _data = new int[size];
        }

        public MyArray(params int[] elements)
        {
            _data = elements ? ? throw new ArgumentNullException(nameof(elements));
        }

        // --- Реалізація IOutput ---
        public void Show()
        {
            Console.WriteLine(string.Join(" ", _data));
        }

        public void Show(string info)
        {
            Console.WriteLine($"{info}: {string.Join(" ", _data)}");
        }

        // --- Реалізація IMath ---
        public int Max()
        {
            EnsureNotEmpty();
            int max = _data[0];
            for (int i = 1; i < _data.Length; i++)
            {
                if (_data[i] > max)
                    max = _data[i];
            }
            return max;
        }

        public int Min()
        {
            EnsureNotEmpty();
            int min = _data[0];
            for (int i = 1; i < _data.Length; i++)
            {
                if (_data[i] < min)
                    min = _data[i];
            }
            return min;
        }

        public float Avg()
        {
            EnsureNotEmpty();
            long sum = 0;
            for (int i = 0; i < _data.Length; i++)
            {
                sum += _data[i];
            }
            return (float)sum / _data.Length;
        }

        public bool Search(int valueToSearch)
        {
            for (int i = 0; i < _data.Length; i++)
            {
                if (_data[i] == valueToSearch)
                    return true;
            }
            return false;
        }

        // --- Реалізація ISort (Завдання 3) ---
        public void SortAsc()
        {
            Array.Sort(_data);
        }

        public void SortDesc()
        {
            Array.Sort(_data);
            Array.Reverse(_data);
        }

        public void SortByParam(bool isAsc)
        {
            if (isAsc)
                SortAsc();
            else
                SortDesc();
        }

        private void EnsureNotEmpty()
        {
            if (_data.Length == 0)
                throw new InvalidOperationException("Масив порожній.");
        }
    }
}
//zavd2
using System;

namespace InterfacesTask
{
    public interface IShape
    {
        double CalculateArea();
        double CalculatePerimeter();
    }

        public class Circle : IShape
    {
        public double Radius{ get; }

            public Circle(double radius)
        {
            if (radius <= 0)
                throw new ArgumentException("Радіус має бути додатним.", nameof(radius));
            Radius = radius;
        }

        public double CalculateArea() = > Math.PI * Radius * Radius;

        public double CalculatePerimeter() = > 2 * Math.PI * Radius;
    }

    public class Rectangle : IShape
    {
        public double Width{ get; }
        public double Height{ get; }

            public Rectangle(double width, double height)
        {
            if (width <= 0 || height <= 0)
                throw new ArgumentException("Сторони прямокутника мають бути додатними.");
            Width = width;
            Height = height;
        }

        public double CalculateArea() = > Width * Height;

        public double CalculatePerimeter() = > 2 * (Width + Height);
    }

    public class Triangle : IShape
    {
        public double SideA{ get; }
        public double SideB{ get; }
        public double SideC{ get; }

            public Triangle(double sideA, double sideB, double sideC)
        {
            if (sideA <= 0 || sideB <= 0 || sideC <= 0)
                throw new ArgumentException("Сторони трикутника мають бути додатними.");

            if (sideA + sideB <= sideC || sideA + sideC <= sideB || sideB + sideC <= sideA)
                throw new ArgumentException("Сума будь-яких двох сторін трикутника має бути більшою за третю.");

            SideA = sideA;
            SideB = sideB;
            SideC = sideC;
        }

        public double CalculatePerimeter() = > SideA + SideB + SideC;

        public double CalculateArea()
        {
            double semiPerimeter = CalculatePerimeter() / 2.0;
            return Math.Sqrt(
                semiPerimeter *
                (semiPerimeter - SideA) *
                (semiPerimeter - SideB) *
                (semiPerimeter - SideC)
            );
        }
    }
}
//zavd4
using System;

namespace InterfacesTask
{
    public interface IShape
    {
        double CalculateArea();
        double CalculatePerimeter();
    }

        public class Circle : IShape
    {
        public double Radius{ get; }

            public Circle(double radius)
        {
            if (radius <= 0)
                throw new ArgumentException("Радіус має бути додатним.", nameof(radius));
            Radius = radius;
        }

        public double CalculateArea() = > Math.PI * Radius * Radius;

        public double CalculatePerimeter() = > 2 * Math.PI * Radius;
    }

    public class Rectangle : IShape
    {
        public double Width{ get; }
        public double Height{ get; }

            public Rectangle(double width, double height)
        {
            if (width <= 0 || height <= 0)
                throw new ArgumentException("Сторони прямокутника мають бути додатними.");
            Width = width;
            Height = height;
        }

        public double CalculateArea() = > Width * Height;

        public double CalculatePerimeter() = > 2 * (Width + Height);
    }

    public class Triangle : IShape
    {
        public double SideA{ get; }
        public double SideB{ get; }
        public double SideC{ get; }

            public Triangle(double sideA, double sideB, double sideC)
        {
            if (sideA <= 0 || sideB <= 0 || sideC <= 0)
                throw new ArgumentException("Сторони трикутника мають бути додатними.");

            if (sideA + sideB <= sideC || sideA + sideC <= sideB || sideB + sideC <= sideA)
                throw new ArgumentException("Сума будь-яких двох сторін трикутника має бути більшою за третю.");

            SideA = sideA;
            SideB = sideB;
            SideC = sideC;
        }

        public double CalculatePerimeter() = > SideA + SideB + SideC;

        public double CalculateArea()
        {
            double semiPerimeter = CalculatePerimeter() / 2.0;
            return Math.Sqrt(
                semiPerimeter *
                (semiPerimeter - SideA) *
                (semiPerimeter - SideB) *
                (semiPerimeter - SideC)
            );
        }
    }
}
//zavd5
using System;

namespace InterfacesTask
{
    public interface IDrivable
    {
        void StartEngine();
        void StopEngine();
        void Drive();
    }

        public class Car : IDrivable
    {
        public string Brand{ get; }
        private bool _isEngineRunning;

        public Car(string brand)
        {
            Brand = brand;
        }

        public void StartEngine()
        {
            if (_isEngineRunning)
            {
                Console.WriteLine($"Автомобіль {Brand}: двигун уже запущено.");
                return;
            }

            _isEngineRunning = true;
            Console.WriteLine($"Автомобіль {Brand}: двигун запущено.");
        }

        public void StopEngine()
        {
            if (!_isEngineRunning)
            {
                Console.WriteLine($"Автомобіль {Brand}: двигун уже вимкнено.");
                return;
            }

            _isEngineRunning = false;
            Console.WriteLine($"Автомобіль {Brand}: двигун зупинено.");
        }

        public void Drive()
        {
            if (!_isEngineRunning)
            {
                Console.WriteLine($"Автомобіль {Brand}: неможливо їхати — спочатку запустіть двигун.");
                return;
            }

            Console.WriteLine($"Автомобіль {Brand}: рух по дорозі.");
        }
    }

    public class Motorcycle : IDrivable
    {
        public string Model{ get; }
        private bool _isEngineRunning;

        public Motorcycle(string model)
        {
            Model = model;
        }

        public void StartEngine()
        {
            if (_isEngineRunning)
            {
                Console.WriteLine($"Мотоцикл {Model}: двигун уже працює.");
                return;
            }

            _isEngineRunning = true;
            Console.WriteLine($"Мотоцикл {Model}: двигун запущено.");
        }

        public void StopEngine()
        {
            if (!_isEngineRunning)
            {
                Console.WriteLine($"Мотоцикл {Model}: двигун уже заглушено.");
                return;
            }

            _isEngineRunning = false;
            Console.WriteLine($"Мотоцикл {Model}: двигун зупинено.");
        }

        public void Drive()
        {
            if (!_isEngineRunning)
            {
                Console.WriteLine($"Мотоцикл {Model}: неможливо їхати — спочатку запустіть двигун.");
                return;
            }

            Console.WriteLine($"Мотоцикл {Model}: швидкий рух двоколісним транспортом.");
        }
    }
}
//13.12.26 practiak
//zavd1
using System;

namespace DelegatesAndEventsTask
{
    public delegate void MessagePrinter(string message);

    public static class ColoredConsole
    {
        private static void WriteWithColor(string message, ConsoleColor color)
        {
            ConsoleColor previousColor = Console.ForegroundColor;
            Console.ForegroundColor = color;
            Console.WriteLine(message);
            Console.ForegroundColor = previousColor;
        }

        public static void PrintRed(string message) = > WriteWithColor(message, ConsoleColor.Red);
        public static void PrintGreen(string message) = > WriteWithColor(message, ConsoleColor.Green);
        public static void PrintYellow(string message) = > WriteWithColor(message, ConsoleColor.Yellow);
        public static void PrintCyan(string message) = > WriteWithColor(message, ConsoleColor.Cyan);
    }
}
//zavd2
using System;

namespace DelegatesAndEventsTask
{
    public delegate double ArithmeticOperation(double a, double b);

    public static class Calculator
    {
        public static double Add(double a, double b) = > a + b;

        public static double Subtract(double a, double b) = > a - b;

        public static double Multiply(double a, double b) = > a * b;

        public static double Divide(double a, double b)
        {
            if (b == 0)
                throw new DivideByZeroException("Ділення на нуль неможливе.");

            return a / b;
        }

        public static double Execute(double a, double b, ArithmeticOperation operation)
        {
            if (operation == null)
                throw new ArgumentNullException(nameof(operation));

            return operation(a, b);
        }
    }
}
//zavd3
using System;

namespace DelegatesAndEventsTask
{
    public static class NumberPredicates
    {
        public static bool IsEven(int number) = > number % 2 == 0;

        public static bool IsOdd(int number) = > number % 2 != 0;

        public static bool IsPrime(int number)
        {
            if (number <= 1)
                return false;
            if (number == 2)
                return true;
            if (number % 2 == 0)
                return false;

            int boundary = (int)Math.Sqrt(number);
            for (int i = 3; i <= boundary; i += 2)
            {
                if (number % i == 0)
                    return false;
            }

            return true;
        }

        public static bool IsFibonacci(int number)
        {
            if (number < 0)
                return false;

            long n = number;
            long expr1 = 5 * n * n + 4;
            long expr2 = 5 * n * n - 4;

            return IsPerfectSquare(expr1) || IsPerfectSquare(expr2);
        }

        private static bool IsPerfectSquare(long value)
        {
            if (value < 0)
                return false;

            long root = (long)Math.Sqrt(value);
            return root * root == value;
        }
    }
}
//zavd4
using System;
using System.Collections.Generic;

namespace DelegatesAndEventsTask
{
    public enum CollectionAction
    {
        Added,
        Removed,
        Updated
    }

    public class CollectionChangedEventArgs<T> : EventArgs
    {
        public CollectionAction Action{ get; }
        public int Index{ get; }
        public T ? OldItem{ get; }
        public T ? NewItem{ get; }

            public CollectionChangedEventArgs(CollectionAction action, int index, T ? oldItem, T ? newItem)
        {
            Action = action;
            Index = index;
            OldItem = oldItem;
            NewItem = newItem;
        }
    }

    public class TrackedCollection<T>
    {
        private readonly List<T> _items = new List<T>();

        public event EventHandler<CollectionChangedEventArgs<T>> ? ItemAdded;
        public event EventHandler<CollectionChangedEventArgs<T>> ? ItemRemoved;
        public event EventHandler<CollectionChangedEventArgs<T>> ? ItemUpdated;

        public int Count = > _items.Count;

        public T this[int index]
            {
                get = > _items[index];
                set
                {
                    if (index < 0 || index >= _items.Count)
                        throw new ArgumentOutOfRangeException(nameof(index));

                    T oldValue = _items[index];
                    _items[index] = value;
                    OnItemUpdated(new CollectionChangedEventArgs<T>(CollectionAction.Updated, index, oldValue, value));
                }
            }

            public void Add(T item)
        {
            _items.Add(item);
            int index = _items.Count - 1;
            OnItemAdded(new CollectionChangedEventArgs<T>(CollectionAction.Added, index, default, item));
        }

        public bool Remove(T item)
        {
            int index = _items.IndexOf(item);
            if (index < 0)
                return false;

            T removedItem = _items[index];
            _items.RemoveAt(index);
            OnItemRemoved(new CollectionChangedEventArgs<T>(CollectionAction.Removed, index, removedItem, default));
            return true;
        }

        public void RemoveAt(int index)
        {
            if (index < 0 || index >= _items.Count)
                throw new ArgumentOutOfRangeException(nameof(index));

            T removedItem = _items[index];
            _items.RemoveAt(index);
            OnItemRemoved(new CollectionChangedEventArgs<T>(CollectionAction.Removed, index, removedItem, default));
        }

        protected virtual void OnItemAdded(CollectionChangedEventArgs<T> e) = > ItemAdded ? .Invoke(this, e);
        protected virtual void OnItemRemoved(CollectionChangedEventArgs<T> e) = > ItemRemoved ? .Invoke(this, e);
        protected virtual void OnItemUpdated(CollectionChangedEventArgs<T> e) = > ItemUpdated ? .Invoke(this, e);
    }

    public class MyConsoleLogger
    {
        public void Subscribe<T>(TrackedCollection<T> collection)
        {
            if (collection == null)
                throw new ArgumentNullException(nameof(collection));

            collection.ItemAdded += OnItemAdded;
            collection.ItemRemoved += OnItemRemoved;
            collection.ItemUpdated += OnItemUpdated;
        }

        public void Unsubscribe<T>(TrackedCollection<T> collection)
        {
            if (collection == null)
                throw new ArgumentNullException(nameof(collection));

            collection.ItemAdded -= OnItemAdded;
            collection.ItemRemoved -= OnItemRemoved;
            collection.ItemUpdated -= OnItemUpdated;
        }

        private void OnItemAdded<T>(object ? sender, CollectionChangedEventArgs<T> e)
        {
            Console.WriteLine($"[LOG {DateTime.Now:HH:mm:ss}] Додано елемент '{e.NewItem}' на позицію [{e.Index}].");
        }

        private void OnItemRemoved<T>(object ? sender, CollectionChangedEventArgs<T> e)
        {
            Console.WriteLine($"[LOG {DateTime.Now:HH:mm:ss}] Видалено елемент '{e.OldItem}' з позиції [{e.Index}].");
        }

        private void OnItemUpdated<T>(object ? sender, CollectionChangedEventArgs<T> e)
        {
            Console.WriteLine($"[LOG {DateTime.Now:HH:mm:ss}] Змінено елемент на позиції [{e.Index}]: '{e.OldItem}' -> '{e.NewItem}'.");
        }
    }
}
//zavd5
using System;

namespace DelegatesAndEventsTask
{
    internal class Program
    {
        private static void Main()
        {
            Console.OutputEncoding = System.Text.Encoding.UTF8;

            // --- Завдання 1: Делегат кольорового виводу ---
            Console.WriteLine("=== Завдання 1 ===");
            MessagePrinter printer = ColoredConsole.PrintRed;
            printer("Червоне повідомлення через делегат");

            printer = ColoredConsole.PrintGreen;
            printer("Зелене повідомлення через делегат");

            // Груповий делегат (multicast)
            MessagePrinter allColors = ColoredConsole.PrintYellow;
            allColors += ColoredConsole.PrintCyan;
            allColors("Повідомлення у двох кольорах по черзі");

            // --- Завдання 2: Арифметичні операції ---
            Console.WriteLine("\n=== Завдання 2 ===");
            double x = 20, y = 4;

            ArithmeticOperation opAdd = Calculator.Add;
            ArithmeticOperation opSub = Calculator.Subtract;
            ArithmeticOperation opMul = Calculator.Multiply;
            ArithmeticOperation opDiv = Calculator.Divide;

            Console.WriteLine($"{x} + {y} = {Calculator.Execute(x, y, opAdd)}");
            Console.WriteLine($"{x} - {y} = {Calculator.Execute(x, y, opSub)}");
            Console.WriteLine($"{x} * {y} = {Calculator.Execute(x, y, opMul)}");
            Console.WriteLine($"{x} / {y} = {Calculator.Execute(x, y, opDiv)}");

            // --- Завдання 3: Predicate<int> ---
            Console.WriteLine("\n=== Завдання 3 ===");
            Predicate<int> isEven = NumberPredicates.IsEven;
            Predicate<int> isOdd = NumberPredicates.IsOdd;
            Predicate<int> isPrime = NumberPredicates.IsPrime;
            Predicate<int> isFibonacci = NumberPredicates.IsFibonacci;

            int[] testNumbers = { 0, 1, 2, 3, 4, 5, 8, 13, 17, 21 };
            foreach(int num in testNumbers)
            {
                Console.WriteLine(
                    $"Число {num,2}: парне={isEven(num),-5} | непарне={isOdd(num),-5} | просте={isPrime(num),-5} | Фібоначчі={isFibonacci(num),-5}"
                );
            }

            // --- Завдання 4: Логування через події ---
            Console.WriteLine("\n=== Завдання 4 ===");
            var tasks = new TrackedCollection<string>();
            var logger = new MyConsoleLogger();
            logger.Subscribe(tasks);

            tasks.Add("Написати інтерфейси");
            tasks.Add("Реалізувати делегати");
            tasks[1] = "Реалізувати делегати та події";
            tasks.Remove("Написати інтерфейси");

            logger.Unsubscribe(tasks);
        }
    }
}
//13.12.26 samostiyna
//zavd1
using System;

namespace DelegatesAndEventsPart2
{
    public static class UtilityMethods
    {
        // Методи без повернення значення (підходять для Action)
        public static void ShowCurrentTime()
        {
            Console.WriteLine($"Поточний час: {DateTime.Now:HH:mm:ss}");
        }

        public static void ShowCurrentDate()
        {
            Console.WriteLine($"Поточна дата: {DateTime.Now:dd.MM.yyyy}");
        }

        public static void ShowCurrentDayOfWeek()
        {
            Console.WriteLine($"Поточний день тижня: {DateTime.Now:dddd}");
        }

        // Методи обчислення площі (підходять для Func)
        public static double CalculateTriangleArea(double baseLength, double height)
        {
            if (baseLength <= 0 || height <= 0)
                throw new ArgumentException("Основа та висота трикутника мають бути додатними.");

            return 0.5 * baseLength * height;
        }

        public static double CalculateRectangleArea(double width, double height)
        {
            if (width <= 0 || height <= 0)
                throw new ArgumentException("Ширина та висота прямокутника мають бути додатними.");

            return width * height;
        }

        // Предикат для перевірки додатного числа
        public static bool IsPositive(double value) = > value > 0;
    }
}
//zavd2
using System;

namespace DelegatesAndEventsPart2
{
    public class CardTransactionEventArgs : EventArgs
    {
        public double Amount{ get; }
        public double BalanceAfter{ get; }
        public string Description{ get; }

            public CardTransactionEventArgs(double amount, double balanceAfter, string description)
        {
            Amount = amount;
            BalanceAfter = balanceAfter;
            Description = description;
        }
    }

    public class TargetBalanceEventArgs : EventArgs
    {
        public double TargetAmount{ get; }
        public double CurrentBalance{ get; }

            public TargetBalanceEventArgs(double targetAmount, double currentBalance)
        {
            TargetAmount = targetAmount;
            CurrentBalance = currentBalance;
        }
    }

    public class CreditCard
    {
        private string _pin;
        private double _balance; // Може бути < 0 у межах -CreditLimit (означає використаний кредит)
        private bool _wasUsingCredit;

        public string CardNumber{ get; }
        public string OwnerFullName{ get; }
        public DateTime ExpirationDate{ get; }
        public double CreditLimit{ get; }
        public double ? TargetBalanceAlert{ get; set; }

            public double Balance
        {
            get = > _balance;
            private set = > _balance = value;
        }

            // Доступні кошти: власні кошти + залишок кредитного ліміту
        public double AvailableFunds = > Balance + CreditLimit;

        // Використана сума кредиту (0, якщо баланс >= 0)
        public double UsedCredit = > Balance < 0 ? Math.Abs(Balance) : 0;

        // Події
        public event EventHandler<CardTransactionEventArgs> ? Deposited;
        public event EventHandler<CardTransactionEventArgs> ? Withdrawn;
        public event EventHandler<CardTransactionEventArgs> ? CreditUsageStarted;
        public event EventHandler<TargetBalanceEventArgs> ? TargetBalanceReached;
        public event EventHandler<EventArgs> ? PinChanged;

        public CreditCard(
            string cardNumber,
            string ownerFullName,
            DateTime expirationDate,
            string pin,
            double creditLimit,
            double initialBalance = 0,
            double ? targetBalanceAlert = null)
        {
            if (string.IsNullOrWhiteSpace(cardNumber))
                throw new ArgumentException("Номер картки не може бути порожнім.", nameof(cardNumber));
            if (string.IsNullOrWhiteSpace(ownerFullName))
                throw new ArgumentException("ПІБ власника не може бути порожнім.", nameof(ownerFullName));
            if (string.IsNullOrWhiteSpace(pin) || pin.Length < 4)
                throw new ArgumentException("PIN має містити щонайменше 4 символи.", nameof(pin));
            if (creditLimit < 0)
                throw new ArgumentException("Кредитний ліміт не може бути від'ємним.", nameof(creditLimit));

            CardNumber = cardNumber;
            OwnerFullName = ownerFullName;
            ExpirationDate = expirationDate;
            _pin = pin;
            CreditLimit = creditLimit;
            _balance = initialBalance;
            _wasUsingCredit = _balance < 0;
            TargetBalanceAlert = targetBalanceAlert;
        }

        public bool ValidatePin(string pin) = > _pin == pin;

        public void ChangePin(string currentPin, string newPin)
        {
            if (!ValidatePin(currentPin))
                throw new UnauthorizedAccessException("Невірний поточний PIN-код.");

            if (string.IsNullOrWhiteSpace(newPin) || newPin.Length < 4 || currentPin == newPin)
                throw new ArgumentException("Новий PIN має бути коректним і відрізнятися від поточного.");

            _pin = newPin;
            PinChanged ? .Invoke(this, EventArgs.Empty);
        }

        public void Deposit(double amount, string description = "Поповнення рахунку")
        {
            if (amount <= 0)
                throw new ArgumentException("Сума поповнення має бути більшою за нуль.", nameof(amount));

            double previousBalance = Balance;
            Balance += amount;

            if (Balance >= 0)
                _wasUsingCredit = false;

            Deposited ? .Invoke(this, new CardTransactionEventArgs(amount, Balance, description));

            CheckTargetBalance(previousBalance, Balance);
        }

        public bool Withdraw(double amount, string pin, string description = "Оплата / зняття коштів")
        {
            if (!ValidatePin(pin))
                throw new UnauthorizedAccessException("Невірний PIN-код.");

            if (amount <= 0)
                throw new ArgumentException("Сума витрати має бути більшою за нуль.", nameof(amount));

            if (amount > AvailableFunds)
                return false;

            double previousBalance = Balance;
            Balance -= amount;

            Withdrawn ? .Invoke(this, new CardTransactionEventArgs(amount, Balance, description));

            if (!_wasUsingCredit && Balance < 0)
            {
                _wasUsingCredit = true;
                double creditUsedNow = Math.Min(amount, Math.Abs(Balance));
                CreditUsageStarted ? .Invoke(
                    this,
                    new CardTransactionEventArgs(creditUsedNow, Balance, "Розпочато використання кредитних коштів")
                );
            }

            CheckTargetBalance(previousBalance, Balance);
            return true;
        }

        private void CheckTargetBalance(double previousBalance, double currentBalance)
        {
            if (!TargetBalanceAlert.HasValue)
                return;

            double target = TargetBalanceAlert.Value;
            bool crossedUp = previousBalance < target && currentBalance >= target;
            bool crossedDown = previousBalance > target && currentBalance <= target;
            bool exactMatch = Math.Abs(currentBalance - target) < 1e-9;

            if (crossedUp || crossedDown || exactMatch)
            {
                TargetBalanceReached ? .Invoke(this, new TargetBalanceEventArgs(target, currentBalance));
            }
        }
    }
}
//zavd3
using System;

namespace DelegatesAndEventsPart2
{
    public class CardTransactionEventArgs : EventArgs
    {
        public double Amount{ get; }
        public double BalanceAfter{ get; }
        public string Description{ get; }

            public CardTransactionEventArgs(double amount, double balanceAfter, string description)
        {
            Amount = amount;
            BalanceAfter = balanceAfter;
            Description = description;
        }
    }

    public class TargetBalanceEventArgs : EventArgs
    {
        public double TargetAmount{ get; }
        public double CurrentBalance{ get; }

            public TargetBalanceEventArgs(double targetAmount, double currentBalance)
        {
            TargetAmount = targetAmount;
            CurrentBalance = currentBalance;
        }
    }

    public class CreditCard
    {
        private string _pin;
        private double _balance; // Може бути < 0 у межах -CreditLimit (означає використаний кредит)
        private bool _wasUsingCredit;

        public string CardNumber{ get; }
        public string OwnerFullName{ get; }
        public DateTime ExpirationDate{ get; }
        public double CreditLimit{ get; }
        public double ? TargetBalanceAlert{ get; set; }

            public double Balance
        {
            get = > _balance;
            private set = > _balance = value;
        }

            // Доступні кошти: власні кошти + залишок кредитного ліміту
        public double AvailableFunds = > Balance + CreditLimit;

        // Використана сума кредиту (0, якщо баланс >= 0)
        public double UsedCredit = > Balance < 0 ? Math.Abs(Balance) : 0;

        // Події
        public event EventHandler<CardTransactionEventArgs> ? Deposited;
        public event EventHandler<CardTransactionEventArgs> ? Withdrawn;
        public event EventHandler<CardTransactionEventArgs> ? CreditUsageStarted;
        public event EventHandler<TargetBalanceEventArgs> ? TargetBalanceReached;
        public event EventHandler<EventArgs> ? PinChanged;

        public CreditCard(
            string cardNumber,
            string ownerFullName,
            DateTime expirationDate,
            string pin,
            double creditLimit,
            double initialBalance = 0,
            double ? targetBalanceAlert = null)
        {
            if (string.IsNullOrWhiteSpace(cardNumber))
                throw new ArgumentException("Номер картки не може бути порожнім.", nameof(cardNumber));
            if (string.IsNullOrWhiteSpace(ownerFullName))
                throw new ArgumentException("ПІБ власника не може бути порожнім.", nameof(ownerFullName));
            if (string.IsNullOrWhiteSpace(pin) || pin.Length < 4)
                throw new ArgumentException("PIN має містити щонайменше 4 символи.", nameof(pin));
            if (creditLimit < 0)
                throw new ArgumentException("Кредитний ліміт не може бути від'ємним.", nameof(creditLimit));

            CardNumber = cardNumber;
            OwnerFullName = ownerFullName;
            ExpirationDate = expirationDate;
            _pin = pin;
            CreditLimit = creditLimit;
            _balance = initialBalance;
            _wasUsingCredit = _balance < 0;
            TargetBalanceAlert = targetBalanceAlert;
        }

        public bool ValidatePin(string pin) = > _pin == pin;

        public void ChangePin(string currentPin, string newPin)
        {
            if (!ValidatePin(currentPin))
                throw new UnauthorizedAccessException("Невірний поточний PIN-код.");

            if (string.IsNullOrWhiteSpace(newPin) || newPin.Length < 4 || currentPin == newPin)
                throw new ArgumentException("Новий PIN має бути коректним і відрізнятися від поточного.");

            _pin = newPin;
            PinChanged ? .Invoke(this, EventArgs.Empty);
        }

        public void Deposit(double amount, string description = "Поповнення рахунку")
        {
            if (amount <= 0)
                throw new ArgumentException("Сума поповнення має бути більшою за нуль.", nameof(amount));

            double previousBalance = Balance;
            Balance += amount;

            if (Balance >= 0)
                _wasUsingCredit = false;

            Deposited ? .Invoke(this, new CardTransactionEventArgs(amount, Balance, description));

            CheckTargetBalance(previousBalance, Balance);
        }

        public bool Withdraw(double amount, string pin, string description = "Оплата / зняття коштів")
        {
            if (!ValidatePin(pin))
                throw new UnauthorizedAccessException("Невірний PIN-код.");

            if (amount <= 0)
                throw new ArgumentException("Сума витрати має бути більшою за нуль.", nameof(amount));

            if (amount > AvailableFunds)
                return false;

            double previousBalance = Balance;
            Balance -= amount;

            Withdrawn ? .Invoke(this, new CardTransactionEventArgs(amount, Balance, description));

            if (!_wasUsingCredit && Balance < 0)
            {
                _wasUsingCredit = true;
                double creditUsedNow = Math.Min(amount, Math.Abs(Balance));
                CreditUsageStarted ? .Invoke(
                    this,
                    new CardTransactionEventArgs(creditUsedNow, Balance, "Розпочато використання кредитних коштів")
                );
            }

            CheckTargetBalance(previousBalance, Balance);
            return true;
        }

        private void CheckTargetBalance(double previousBalance, double currentBalance)
        {
            if (!TargetBalanceAlert.HasValue)
                return;

            double target = TargetBalanceAlert.Value;
            bool crossedUp = previousBalance < target && currentBalance >= target;
            bool crossedDown = previousBalance > target && currentBalance <= target;
            bool exactMatch = Math.Abs(currentBalance - target) < 1e-9;

            if (crossedUp || crossedDown || exactMatch)
            {
                TargetBalanceReached ? .Invoke(this, new TargetBalanceEventArgs(target, currentBalance));
            }
        }
    }
}