double x = x + x

-- Declaración de firma o tipo de función
main :: IO()
main = do
    putStrLn "Hello World!" -- Imprimir en pantalla
    let a = 5
    let b = 2
    
    -- operaciones
    putStrLn $ show(a + b)
    putStrLn $ show(0.1 + 0.2)
    let mult = a * b
    print(mult)
    putStrLn $ show(a) ++ " x " ++ show(b) ++ " = " ++ show(mult)
    
    -- funciones propias
    putStrLn $ show(397 / 3)
    putStrLn $ show(div 397 3) -- Función de forma prefija
    putStrLn $ show(397 `div` 3) -- Función de forma infija
     
    -- funciones creadas
    putStrLn $ show(double a)
    
    -- generadores listas
    putStrLn $ show([2 .. 10])
    putStrLn $ show([10,8 .. 1])
    putStrLn $ show([3,6 .. 30])
    -- putStrLn $ show([0 ..])
    
    -- evaluación perezosa
    putStrLn $ show(take 3 [0..])
    
    
    
    
    